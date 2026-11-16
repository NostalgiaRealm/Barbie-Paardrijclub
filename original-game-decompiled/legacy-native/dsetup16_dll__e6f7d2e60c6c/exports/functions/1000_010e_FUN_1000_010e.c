
/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined __cdecl16far FUN_1000_010e(void)
 * body: 1000:010e-1000:0193
 */

undefined2 __cdecl16far FUN_1000_010e(int param_1)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  
  if ((param_1 < 0) || (DAT_1020_00c8 <= param_1)) {
    DAT_1020_00ba = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 1;
    lVar2 = FUN_1000_0912();
    if (lVar2 == -1) {
      uVar1 = 0xffff;
    }
    else {
      lVar3 = FUN_1000_0912(0x1000,param_1,0,0,2,uVar1);
      uVar1 = (undefined2)lVar3;
      if (lVar3 != lVar2) {
        FUN_1000_0912(0x1000,param_1,lVar2,0);
      }
    }
  }
  return uVar1;
}


