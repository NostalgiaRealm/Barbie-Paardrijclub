
/* ==== FUN_004012d8 @ 004012d8 ==== 
 * signature: HANDLE __stdcall FUN_004012d8(void)
 * body: 004012d8-00401308
 */

HANDLE FUN_004012d8(void)

{
  if (DAT_00406030 == (HANDLE)0xffffffff) {
    DAT_00406030 = CreateFileA(s_____DSOUND_VXD_00406050,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,
                               0x800080,(HANDLE)0x0);
  }
  return DAT_00406030;
}


