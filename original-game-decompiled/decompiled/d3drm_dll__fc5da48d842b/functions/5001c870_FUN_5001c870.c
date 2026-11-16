
/* ==== FUN_5001c870 @ 5001c870 ==== 
 * signature: uint __cdecl FUN_5001c870(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int param_6)
 * body: 5001c870-5001c900
 */

uint __cdecl
FUN_5001c870(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
            int param_6)

{
  LPCSTR pCVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_retaddr;
  
  uVar3 = 0;
  pCVar1 = (LPCSTR)(**(code **)(*param_3 + 0xc))(param_3);
  if (pCVar1 != (LPCSTR)0x0) {
    uVar3 = FUN_50014180(pCVar1);
  }
  if (((uVar3 != 0) && (param_6 != 0)) && (DAT_5004f358 != 0)) {
    return uVar3;
  }
  uVar3 = FUN_50016ed0();
  if (uVar3 != 0) {
    iVar2 = FUN_5001c910(unaff_retaddr,param_1,param_3,uVar3,param_3,param_4,param_5);
    return (iVar2 == 0) - 1 & uVar3;
  }
  return 0;
}


