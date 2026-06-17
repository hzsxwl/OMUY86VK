#import <Foundation/Foundation.h>
#import <WindMillSDK/WindMillSDK.h>

@interface OmuAdPreCache : NSObject
+(instancetype) sharedInstance;
-(void)prefetchAds:(NSString *)rewardSlot interSlot:(NSString *)interSlot fullSlot:(NSString *)fullSlot playerId:(NSString *)playerId;
-(WindMillRewardVideoAd *)cachedRewardVideo;
-(WindMillIntersititialAd *)cachedInterstitial;
-(WindMillIntersititialAd *)cachedFullScreen;
-(NSString *)currentInterSlot;
-(NSString *)currentFullSlot;
@end
