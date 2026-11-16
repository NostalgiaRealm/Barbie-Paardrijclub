
/* ==== FUN_baac5a20 @ baac5a20 ==== 
 * signature: bool __cdecl FUN_baac5a20(HANDLE param_1, undefined4 param_2, uint param_3, int param_4, undefined4 param_5)
 * body: baac5a20-baac5a7a
 */

bool __cdecl
FUN_baac5a20(HANDLE param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_4;
  
  uVar3 = param_3 >> 0xc;
  if (uVar3 << 0xc != param_3) {
    uVar3 = uVar3 + 1;
  }
  iVar2 = (param_3 + param_4 + 0xfff >> 0xc) - uVar3;
  if (iVar2 == 0) {
    return true;
  }
  BVar1 = FUN_baac5a80(param_1,param_2,uVar3,iVar2,param_5,&local_4);
  return (bool)('\x01' - (BVar1 == 0));
}


