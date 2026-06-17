#
# Be sure to run `pod lib lint OMUY86VK.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see https://guides.cocoapods.org/syntax/podspec.html
#

Pod::Spec.new do |s|
  s.name             = 'OMUY86VK'
  s.version          = '4.8.8'
  s.summary          = 'OMUY86VK ios sdk'

# This description is used to generate tags and improve search results.
#   * Think: What does it do? Why did you write it? What is the focus?
#   * Try to keep it short, snappy and to the point.
#   * Write the description between the DESC delimiters below.
#   * Finally, don't worry about the indent, CocoaPods strips it!

  s.description      = <<-DESC
TODO: Add long description of the pod here.
                       DESC

  s.homepage         = 'https://github.com/hzsxwl/OMUY86VK'
  # s.screenshots     = 'www.example.com/screenshots_1', 'www.example.com/screenshots_2'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { '3318596470@qq.com' => '3318596470@qq.com' }
  s.source           = { :git => 'https://github.com/hzsxwl/OMUY86VK.git', :tag => s.version.to_s }
  # s.social_media_url = 'https://twitter.com/<TWITTER_USERNAME>'

    s.ios.deployment_target = '11.0'

  s.source_files = 'OMUY86VK/Classes/**/*'
  s.public_header_files = ['OMUY86VK/Classes/**/OmuAdsSDK.h', 'OMUY86VK/Classes/**/OmuAdReq.h', 'OMUY86VK/Classes/**/OmuSplashAd.h', 'OMUY86VK/Classes/**/OmuInterstitialAd.h', 'OMUY86VK/Classes/**/OmuRewardAd.h', 'OMUY86VK/Classes/**/OmuAdSdk.h', 'OMUY86VK/Classes/**/OmuBannerAd.h', 'OMUY86VK/Classes/**/OmuNativeAdView.h', 'OMUY86VK/Classes/**/OmuNativeAd.h', 'OMUY86VK/Classes/**/OmuNativeAdLoader.h']
  s.vendored_libraries = 'OMUY86VK/Libraries/libOMUY86VK-iOS.a'
  
  s.frameworks = "Foundation","UIKit","MobileCoreServices","CoreGraphics","Security","SystemConfiguration","CoreTelephony","AdSupport","CoreData","StoreKit","AVFoundation","MediaPlayer","CoreMedia","WebKit","Accelerate","CoreLocation","AVKit","MessageUI","QuickLook","AudioToolBox","JavaScriptCore","CoreMotion","Photos"
  s.libraries = "z","resolv.9","sqlite3","c++","c++abi"
  s.dependency 'ToBid-iOS/GDTAdapter','5.5.3'
  s.dependency 'ToBid-iOS/AdScopeAdapter','5.5.3'
  s.dependency 'ToBid-iOS/CSJAdapter','5.5.3'
  s.dependency 'ToBid-iOS/GromoreAdapter','5.5.3'
  s.dependency 'ToBid-iOS/KSAdapter','5.5.3'
  s.dependency 'ToBid-iOS/BaiduAdapter','5.5.3'
  s.dependency 'ToBid-iOS/JuTuiAdapter','5.5.3'
  s.dependency 'ToBid-iOS/MSAdAdapter','5.5.3'
  s.static_framework = true
end
