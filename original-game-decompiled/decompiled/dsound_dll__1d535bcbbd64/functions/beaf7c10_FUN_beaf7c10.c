
/* ==== FUN_beaf7c10 @ beaf7c10 ==== 
 * signature: undefined __cdecl FUN_beaf7c10(int param_1)
 * body: beaf7c10-beaf7ca7
 */

void __cdecl FUN_beaf7c10(int param_1)

{
  int iVar1;
  undefined4 local_1c [7];
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x38) = 1;
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
      FUN_beaf23a0(*(int *)(iVar1 + 0x4c));
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
    FUN_beaf5410(-10000,0,local_1c);
    FUN_beb05ea0();
    return;
  }
  if (*(uint *)(param_1 + 0x30) < 4) {
    return;
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    FUN_beb058f0();
  }
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
  return;
}


