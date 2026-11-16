
/* ==== FUN_10009bc0 @ 10009bc0 ==== 
 * signature: undefined __stdcall FUN_10009bc0(void)
 * body: 10009bc0-10009c0d
 */

void FUN_10009bc0(void)

{
  if ((DAT_100148c8 != 0) && (DAT_100148c4 != (int *)0x0)) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    DAT_100148c4 = (int *)0x0;
  }
  return;
}


