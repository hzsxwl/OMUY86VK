#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
@class OmuAdReq;
@class OmuBannerAd;

NS_ASSUME_NONNULL_BEGIN

@protocol OmuBannerAdDelegate <NSObject>

@optional

- (void)omuBannerAdDidRefresh:(OmuBannerAd *)bannerAdView;

- (void)omuBannerAdRefreshFailed:(NSError *)error;

- (void)omuBannerAdDidLoad:(OmuBannerAd *)bannerAdView;

- (void)omuBannerAdDidFailLoad:(NSError *)error;

- (void)omuBannerAdDidDisplay;

- (void)omuBannerAdDidTap;

- (void)omuBannerAdWillNavigateOut;

- (void)omuBannerAdWillExpand;
- (void)omuBannerAdDidCollapse;
- (void)omuBannerAdDidDismiss;
@end

@interface OmuBannerAd : NSObject

@property (nonatomic, weak) id<OmuBannerAdDelegate> adEventHandler;

@property (nonatomic, weak) UIViewController *viewController;

@property (nonatomic) BOOL animated;

@property (nonatomic, assign) CGSize adSize;
@property(nullable, nonatomic,copy) UIColor *backgroundColor;

- (instancetype)initAdWithRequest:(OmuAdReq *)request;

- (instancetype)initAdWithRequest:(OmuAdReq *)request
                     preferredSize:(CGSize)preferredSize;

- (void)fetchBannerAd;
- (BOOL)isBannerAvailable;
- (UIView *)retrieveAdView;
@end
NS_ASSUME_NONNULL_END
