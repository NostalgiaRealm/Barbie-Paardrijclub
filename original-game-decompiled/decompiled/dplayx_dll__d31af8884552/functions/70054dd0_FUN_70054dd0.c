
/* ==== FUN_70054dd0 @ 70054dd0 ==== 
 * signature: undefined4 __cdecl FUN_70054dd0(int param_1, uint param_2, undefined4 param_3, int param_4, int param_5, uint param_6)
 * body: 70054dd0-70054e4a
 */

undefined4 __cdecl
FUN_70054dd0(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0xc) & 0x400) == 0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  if ((param_5 != 0) && ((*(uint *)(param_5 + 4) & 8) != 0)) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) &&
     (((iVar1 = *(int *)(param_1 + 0x9c), iVar1 != 2 && (iVar1 != 5)) && (iVar1 != 6)))) {
    return 0;
  }
  if (param_2 == 10) {
    if ((param_6 & 0x60) == 0) {
      return 0;
    }
  }
  else if ((0x15 < param_2) && (param_2 < 0x18)) {
    return 0;
  }
  return 1;
}


