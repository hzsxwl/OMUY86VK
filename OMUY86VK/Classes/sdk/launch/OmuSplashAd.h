#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class OmuAdReq;
@protocol OmuSplashAdDelegate <NSObject>
@optional
-(void)omuSplashAdDidDisplay;
-(void)omuSplashAdDidFailDisplay:(NSString *)slotId error:(NSError *)error;
-(void)omuSplashAdDidLoad:(NSString *)slotId;
-(void)omuSplashAdDidFailLoad:(NSString *)slotId error:(NSError *)error;
-(void)omuSplashAdDidTap;
-(void)omuSplashAdDidDismiss;
-(void)omuSplashAdDidSkip;

@end

@interface OmuSplashAd : NSObject

@property (nonatomic, weak) id<OmuSplashAdDelegate> adEventHandler;
@property (nonatomic, weak) UIViewController *rootViewController;

- (instancetype)initAdWithRequest:(OmuAdReq *)request
                            extras:(NSDictionary * _Nullable)extras;
- (instancetype)initAdWithRequest:(OmuAdReq *)request;
- (BOOL)isSplashAvailable;
-(void)fetchAndDisplayAd;
- (void)fetchAd;
- (void)displayAdInWindow:(UIWindow *)window;
@end
