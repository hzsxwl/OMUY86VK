#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class OmuAdReq;
@protocol OmuInterstitialAdDelegate <NSObject>
@optional
-(void)omuInterstitialAdDidLoad:(NSString *)slotId;
-(void)omuInterstitialAdDidFailLoad:(NSString *)slotId error:(NSError *)error;
-(void)omuInterstitialAdDidStartDisplay;
-(void)omuInterstitialAdDidEndDisplay;
-(void)omuInterstitialAdDidTap;
-(void)omuInterstitialAdDidDismiss;
-(void)omuInterstitialAdDidSkip;

@end

@interface OmuInterstitialAd : NSObject

@property (nonatomic, weak) id<OmuInterstitialAdDelegate> adEventHandler;

- (instancetype)initAdWithRequest:(OmuAdReq *)request;
- (BOOL)isInterstitialAvailable;
- (void)fetchInterstitialAd;
- (void)presentAdFrom:(UIViewController *)rootViewController;
@end
