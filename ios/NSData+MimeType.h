#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface NSData (MimeType)

-(NSString *)mimeType;
-(NSString *)extension;

@end

NS_ASSUME_NONNULL_END