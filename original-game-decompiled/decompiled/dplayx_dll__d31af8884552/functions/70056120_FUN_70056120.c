
/* ==== FUN_70056120 @ 70056120 ==== 
 * signature: undefined4 __cdecl FUN_70056120(int param_1, int * param_2)
 * body: 70056120-700561a4
 */

undefined4 __cdecl FUN_70056120(int param_1,int *param_2)

{
  uint uVar1;
  int *lp;
  BOOL BVar2;
  
  if (((uint)param_2[1] < 4) || (*(int *)*param_2 != 0x79616c70)) {
    uVar1 = 10;
  }
  else {
    uVar1 = ((int *)*param_2)[1] & 0xffff;
  }
  if ((7 < uVar1) && (uVar1 < 10)) {
    lp = (int *)FUN_70051860(param_1,*(uint *)(*param_2 + 0xc));
    if (lp == (int *)0x0) {
      return 0;
    }
    if (((lp != (int *)0xffffffff) && (BVar2 = IsBadWritePtr(lp,100), BVar2 == 0)) && (*lp == 100))
    {
      return 0x80004005;
    }
    if (((lp != (int *)0x0) && (BVar2 = IsBadWritePtr(lp,0x60), BVar2 == 0)) && (*lp == 0x60)) {
      return 0x80004005;
    }
  }
  return 0;
}


