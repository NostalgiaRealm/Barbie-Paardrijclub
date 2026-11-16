
/* ==== FUN_baad4e60 @ baad4e60 ==== 
 * signature: undefined4 __cdecl FUN_baad4e60(int param_1, int param_2, uint * param_3, uint param_4)
 * body: baad4e60-baad4fa2
 */

undefined4 __cdecl FUN_baad4e60(int param_1,int param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (uint *)0x0)) {
    return 0x8000ffff;
  }
  uVar4 = param_3[2] - *param_3;
  iVar3 = param_3[3] - param_3[1];
  uVar1 = FUN_baad4fb0(*(undefined4 *)(param_1 + 0x10),(char)*(undefined2 *)(param_1 + 0xe));
  uVar1 = uVar1 & 0xffff;
  if (uVar1 < 0x221) {
    if (uVar1 == 0x220) {
      uVar2 = FUN_baad4bd0(param_1,param_2,*param_3,param_3[1],uVar4,iVar3,param_4);
      return uVar2;
    }
    if (uVar1 != 8) {
      return 0x8000ffff;
    }
    uVar2 = FUN_baad4850(param_1,param_2,*param_3,param_3[1],uVar4,iVar3,(byte)param_4);
    return uVar2;
  }
  if (uVar1 < 0x611) {
    if (uVar1 != 0x610) {
      return 0x8000ffff;
    }
    uVar2 = FUN_baad4990(param_1,param_2,*param_3,param_3[1],uVar4,iVar3,(short)param_4);
    return uVar2;
  }
  if (uVar1 == 0xff01) {
    uVar2 = FUN_baad4690(param_1,param_2,*param_3,param_3[1],uVar4,iVar3,(byte)param_4);
    return uVar2;
  }
  if (uVar1 != 0xff18) {
    return 0x8000ffff;
  }
  uVar2 = FUN_baad4ac0(param_1,param_2,*param_3,param_3[1],uVar4,iVar3,param_4);
  return uVar2;
}


