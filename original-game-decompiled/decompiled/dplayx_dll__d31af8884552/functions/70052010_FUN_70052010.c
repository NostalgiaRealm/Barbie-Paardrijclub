
/* ==== FUN_70052010 @ 70052010 ==== 
 * signature: int __cdecl FUN_70052010(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 70052010-700520c1
 */

int __cdecl FUN_70052010(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int *lp;
  BOOL BVar2;
  uint uVar3;
  undefined4 *puVar4;
  SIZE_T SVar5;
  
  SVar5 = *(int *)(param_1 + 0x40) + 0xc;
  puVar1 = (undefined4 *)FUN_70057b90(SVar5);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar1);
  *puVar4 = 0x79616c70;
  puVar4[1] = 0x70024;
  puVar4[2] = param_2;
  if (param_4 != 0) {
    lp = (int *)FUN_70051860(param_1,param_4);
    if ((lp != (int *)0x0) && (lp != (int *)0xffffffff)) {
      BVar2 = IsBadWritePtr(lp,100);
      if ((BVar2 == 0) && (*lp == 100)) {
        uVar3 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),(uint)lp,puVar1,SVar5,1);
        goto LAB_700520b0;
      }
    }
    return -0x7788ff6a;
  }
  uVar3 = FUN_700519e0(param_1,puVar1,SVar5,param_3);
LAB_700520b0:
  FUN_70057c00(puVar1);
  return uVar3;
}


