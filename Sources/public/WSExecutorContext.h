//
//  WSExecutorContext.h
//  WSExecutorCore
//
//  Created by SmithJackyson on 2026/12/6.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef void (^WSCompletion)(BOOL success, NSError * _Nullable error);

@interface WSExecutorContext : NSObject

@property (nonatomic, strong, nullable) NSObject *target;
@property (nonatomic, copy) WSCompletion completion;

@end

NS_ASSUME_NONNULL_END
