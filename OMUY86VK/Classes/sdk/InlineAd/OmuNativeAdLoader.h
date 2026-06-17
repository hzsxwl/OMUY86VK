#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class OmuAdReq;
@class OmuNativeAd;
@class OmuNativeAdLoader;

NS_ASSUME_NONNULL_BEGIN
@protocol OmuNativeAdLoaderDelegate <NSObject>

@optional
- (void)omuNativeAdLoaderDidLoad:(OmuNativeAdLoader *)nativeAdLoader;
- (void)omuNativeAdLoaderDidFailLoad:(NSError *)error;

@end


@interface OmuNativeAdLoader : NSObject

@property (nonatomic, weak) id<OmuNativeAdLoaderDelegate> adEventHandler;

@property (nonatomic, assign, readwrite) CGSize adSize;

- (instancetype)initAdWithRequest:(OmuAdReq *)request;

- (void)requestAdsCount:(NSInteger)count;

- (NSArray<OmuNativeAd *> * _Nullable)collectAllNativeAds;

@end

NS_ASSUME_NONNULL_END
