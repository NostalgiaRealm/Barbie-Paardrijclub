
/* ==== FUN_70052170 @ 70052170 ==== 
 * signature: undefined4 __cdecl FUN_70052170(int param_1, int param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 70052170-70052247
 */

undefined4 __cdecl
FUN_70052170(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int *lp;
  BOOL BVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_2 + 4) >> 0x10;
  if ((uVar4 < 7) || (iVar1 = FUN_700520d0(param_1,param_2), -1 < iVar1)) {
    *(undefined4 *)(param_2 + 4) = 0x70008;
    FUN_70054980(param_1,(int *)(*(int *)(param_2 + 0x14) + param_2),1,0,param_4);
    lp = (int *)FUN_70051860(param_1,*(uint *)(param_2 + 0xc));
    if ((lp == (int *)0x0) ||
       (((lp == (int *)0xffffffff || (BVar2 = IsBadWritePtr(lp,100), BVar2 != 0)) || (*lp != 100))))
    {
      iVar1 = -0x7fffbffb;
    }
    else {
      iVar1 = FUN_70055230(param_1,(int)lp,1,(short *)0x0);
      if (-1 < iVar1) {
        if (3 < uVar4) {
          FUN_70051d90(param_1,param_4,param_5,uVar4);
        }
        return 0;
      }
    }
  }
  FUN_70052010(param_1,iVar1,param_4,param_5);
  uVar3 = FUN_70051690(param_1,*(uint *)(param_2 + 0xc));
  return uVar3;
}


