// swift-tools-version: 6.4
// The swift-tools-version declares the minimum version of Swift required to build this package.

import PackageDescription

let package = Package(
  name: "WSExecutorCore",
  platforms: [
    .iOS(.v15),
    .macOS(.v12)
  ],
  products: [
    .library(
      name: "WSExecutorCore",
      type: .dynamic,
      targets: ["WSExecutorCore", "WSSwiftExecutorCore"]
    ),
    .library(
      name: "WSStaticExecutorCore",
      type: .static,
      targets: ["WSExecutorCore", "WSSwiftExecutorCore"]
    ),
  ],
  targets: [
    .target(
      name: "WSExecutorCore",
      path: "Sources",
      publicHeadersPath: "public"
    ),
    .target(
      name: "WSSwiftExecutorCore",
      dependencies: ["WSExecutorCore"],
      path: "SwiftSources",
      publicHeadersPath: "public"
    ),
  ]
)
