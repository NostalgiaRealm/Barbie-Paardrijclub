
/* ==== FUN_0040a572 @ 0040a572 ==== 
 * signature: uint __thiscall FUN_0040a572(void * this, uint param_1)
 * body: 0040a572-0040a63d
 */

uint __thiscall FUN_0040a572(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPWSTR pWVar3;
  int iVar4;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0040f374 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      uVar1 = param_1 - 0x20;
    }
  }
  else {
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_0040e980 < 2) {
        uVar2 = (byte)PTR_DAT_0040e98c[param_1 * 2] & 2;
      }
      else {
        uVar2 = FUN_0040a7e0(this,param_1,2);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_0040e98c[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
      iVar4 = 1;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar4 = 2;
    }
    pWVar3 = FUN_004094dc(DAT_0040f374,0x200,(char *)&param_1,iVar4,(LPSTR)&local_8,3,0,1);
    if (pWVar3 != (LPWSTR)0x0) {
      if (pWVar3 == (LPWSTR)0x1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}


