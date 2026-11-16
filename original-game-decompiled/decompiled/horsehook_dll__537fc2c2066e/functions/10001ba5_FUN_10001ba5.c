
/* ==== FUN_10001ba5 @ 10001ba5 ==== 
 * signature: undefined __stdcall FUN_10001ba5(void)
 * body: 10001ba5-10001bdd
 */

void FUN_10001ba5(void)

{
  if ((DAT_10005378 == 1) || ((DAT_10005378 == 0 && (DAT_1000537c == 1)))) {
    FUN_10001bde(0xfc);
    if (DAT_100054cc != (code *)0x0) {
      (*DAT_100054cc)();
    }
    FUN_10001bde(0xff);
  }
  return;
}


