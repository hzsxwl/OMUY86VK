#import <Foundation/Foundation.h>

typedef void(^OmuNetCompletionHandler)(NSData * _Nullable data, NSURLResponse * _Nullable response, NSError * _Nullable error);

@interface OmuNetService : NSObject

+ (void)sendPostRequest:(NSString *)urlString
               payload:(NSDictionary *)payload
             onComplete:(OmuNetCompletionHandler)onComplete;

+ (void)retrieveConfig:(NSString *)appKey;

@end
