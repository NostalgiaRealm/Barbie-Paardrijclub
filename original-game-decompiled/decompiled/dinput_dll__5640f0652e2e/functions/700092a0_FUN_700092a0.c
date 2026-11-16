
/* ==== FUN_700092a0 @ 700092a0 ==== 
 * signature: undefined __stdcall FUN_700092a0(void)
 * body: 700092a0-700092f0
 */

void FUN_700092a0(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_70007a40(0,(undefined4 *)&DAT_70010234);
  FUN_70007a40(0,(undefined4 *)&DAT_70010254);
  if (DAT_70010288 != (HLOCAL)0x0) {
    uVar1 = 0;
    do {
      uVar2 = uVar1 + 0x14;
      FUN_70007a40(0,(undefined4 *)((int)DAT_70010288 + uVar1 + 4));
      uVar1 = uVar2;
    } while (uVar2 < 0x140);
    LocalFree(DAT_70010288);
  }
  return;
}


