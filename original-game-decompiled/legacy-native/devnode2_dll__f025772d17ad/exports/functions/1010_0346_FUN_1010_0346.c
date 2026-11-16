
/* ==== FUN_1010_0346 @ 1010:0346 ==== 
 * signature: undefined __cdecl16near FUN_1010_0346(void)
 * body: 1010:0346-1010:0372
 */

void __cdecl16near FUN_1010_0346(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = DAT_1020_00e4;
  LOCK();
  DAT_1020_00e4 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1010_04ea();
  DAT_1020_00e4 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1010_0380();
  return;
}


