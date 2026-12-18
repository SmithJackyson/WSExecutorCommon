//
//  WSExecutorDefine.h
//  WSExecutorCore
//
//  Created by SmithJackyson on 2026/11/10.
//

#ifndef WSExecutorDefine_h
#define WSExecutorDefine_h

#import <stdint.h>
#import <stdbool.h>
#import "WSExecutorContext.h"

NS_ASSUME_NONNULL_BEGIN

typedef void (*WSExecutor)(WSExecutorContext *context);
typedef const char * WSExecutorString;
typedef uint8_t WSExecutorPriority;
typedef uint64_t WSExecutorTime;        // Nanoseconds

typedef struct {
  WSExecutorString const _Nonnull * const _Nullable items;
  uint8_t count;
} WSExecutorStringList;

typedef struct {
  WSExecutorString const key;
  WSExecutorString const group;
} WSExecutorExperiment;

typedef struct {
  WSExecutorExperiment const * const _Nullable items;
  uint8_t count;
} WSExecutorExperimentList;

// don't change order
typedef NS_ENUM(uint8_t, WSExecutorPeriod) {
  // MARK: - App Lifecycle
  
  WSExecutorLoadPeriod,
  WSExecutorConstructorPeriod,
  
  WSExecutorWillFinishLaunchPeriod,
  WSExecutorDidFinishLaunchPeriod,
  WSExecutorWillEnterForegroundPeriod,
  WSExecutorDidBecomeActivePeriod,
  WSExecutorWillResignActivePeriod,
  WSExecutorDidEnterBackgroundPeriod,
  WSExecutorReceiveMemoryWarningPeriod,
  WSExecutorWillTerminatePeriod,
  
  // MARK: - Scene Lifecycle
  
  WSExecutorSceneWillConnectPeriod,
  WSExecutorSceneWillEnterForegroundPeriod,
  WSExecutorSceneDidBecomeActivePeriod,
  WSExecutorSceneWillResignActivePeriod,
  WSExecutorSceneDidEnterBackgroundPeriod,
  WSExecutorSceneDidDisconnectPeriod,
  
  // MARK: - ViewController Lifecycle
  
  WSExecutorLoadViewPeriod,
  WSExecutorViewDidLoadPeriod,
  WSExecutorViewWillAppearPeriod,
  WSExecutorViewIsAppearingPeriod,
  WSExecutorViewDidAppearPeriod,
  WSExecutorViewWillDisappearPeriod,
  WSExecutorViewDidDisappearPeriod,
};

#define WSExecutorPriorityLow       ((uint8_t)0)
#define WSExecutorPriorityDefault   ((uint8_t)63)
#define WSExecutorPriorityHigh      ((uint8_t)255)

typedef NS_OPTIONS(uint32_t, WSExecutorCondition) {
  WSExecutorConditionNone                 = 0,
  WSExecutorConditionLogin                = 1 << 0,
  WSExecutorConditionDebugOnly            = 1 << 1,
  WSExecutorConditionReleaseOnly          = 1 << 2,
  WSExecutorConditionNetworkAvailable     = 1 << 3,
  WSExecutorConditionFeatureEnabled       = 1 << 4,
  WSExecutorConditionExperiment           = 1 << 5,
};

typedef NS_OPTIONS(uint32_t, WSExecutorFlags) {
  WSExecutorFlagsNone        = 0,
  WSExecutorFlagsAsync       = 1 << 0,
  WSExecutorFlagsOnce        = 1 << 1,
  WSExecutorFlagsInherit     = 1 << 2,      // subclass inherit from targetClass will call back
};

typedef struct {
  WSExecutorPeriod const period;
  WSExecutorPriority const priority;
  WSExecutorString const _Nullable group;
  WSExecutorString const _Nullable targetClass;
  WSExecutorTime const delayTime;
  WSExecutorTime const timeout;
  WSExecutorFlags const flags;
  WSExecutorCondition const condition;
  WSExecutorStringList const featureKey;
  WSExecutorExperimentList const experiment;
} WSExecutorOptions;

typedef struct {
  WSExecutorString const name;
  WSExecutorOptions const options;
  WSExecutorStringList const dependencies;
  WSExecutor const executor;
} WSExecutorDescriptor;

NS_ASSUME_NONNULL_END

#endif /* WSExecutorDefine_h */
