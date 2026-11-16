
/* ==== FUN_700592d0 @ 700592d0 ==== 
 * signature: uint __cdecl FUN_700592d0(int param_1, uint param_2)
 * body: 700592d0-7005931f
 */

uint __cdecl FUN_700592d0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_700517d0(param_1,param_2);
  if (iVar1 == 0) {
    return 0x88770096;
  }
  iVar1 = FUN_70051770(param_1,param_2);
  if (iVar1 != 0) {
    FUN_70059290(iVar1);
  }
  uVar2 = FUN_70051690(param_1,param_2);
  return (-1 < (int)uVar2) - 1 & uVar2;
}


