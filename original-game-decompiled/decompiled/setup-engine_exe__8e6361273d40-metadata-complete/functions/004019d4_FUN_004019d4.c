
/* ==== FUN_004019d4 @ 004019d4 ==== 
 * signature: undefined __register FUN_004019d4(void)
 * body: 004019d4-00401a89
 */

void FUN_004019d4(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  if (DAT_0047e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  FUN_00401398(0x47e43c);
  FUN_00401398(0x47e44c);
  FUN_00401398(0x47e478);
  DAT_0047e474 = LocalAlloc(0,0xff8);
  if (DAT_0047e474 != (HLOCAL)0x0) {
    iVar1 = 3;
    do {
      *(undefined4 *)((int)DAT_0047e474 + iVar1 * 4 + -0xc) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x401);
    DAT_0047e460 = &DAT_0047e45c;
    DAT_0047e45c = &DAT_0047e45c;
    DAT_0047e468 = &DAT_0047e45c;
    DAT_0047e415 = 1;
  }
  *in_FS_OFFSET = uStack_10;
  if (DAT_0047e032 != '\0') {
    uStack_10 = 0x401a89;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  return;
}


