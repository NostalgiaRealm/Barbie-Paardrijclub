
/* ==== FUN_5003e2f0 @ 5003e2f0 ==== 
 * signature: uint __cdecl FUN_5003e2f0(int param_1, int param_2)
 * body: 5003e2f0-5003e328
 */

uint __cdecl FUN_5003e2f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_50027560(param_1,*(int *)(param_2 + 0x3c),*(int *)(param_2 + 0x40),
                       *(int **)(param_2 + 0x34));
  *(int *)(param_2 + 0x3c) = iVar1;
  if (iVar1 == -1) {
    uVar2 = FUN_500134b0(0x8876030d);
    return uVar2;
  }
  return 0;
}


