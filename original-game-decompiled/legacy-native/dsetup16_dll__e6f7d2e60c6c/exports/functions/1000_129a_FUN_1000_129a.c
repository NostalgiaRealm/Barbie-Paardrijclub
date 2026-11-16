
/* ==== FUN_1000_129a @ 1000:129a ==== 
 * signature: undefined __cdecl16near FUN_1000_129a(void)
 * body: 1000:129a-1000:12c6
 */

void __cdecl16near FUN_1000_129a(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = DAT_1020_0116;
  LOCK();
  DAT_1020_0116 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_157d();
  DAT_1020_0116 = uVar1;
  if (in_DX != 0 || iVar2 != 0) {
    return;
  }
  FUN_1000_13ee();
  return;
}


