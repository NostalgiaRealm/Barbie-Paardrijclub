
/* ==== FUN_beaf7ba0 @ beaf7ba0 ==== 
 * signature: undefined __cdecl FUN_beaf7ba0(int param_1)
 * body: beaf7ba0-beaf7c00
 */

void __cdecl FUN_beaf7ba0(int param_1)

{
  int iVar1;
  undefined4 local_1c [7];
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0;
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
      FUN_beaf23b0(*(int *)(iVar1 + 0x4c));
      return;
    }
    FUN_beaf5410(*(int *)(iVar1 + 0x30),*(int *)(iVar1 + 0x34),local_1c);
    FUN_beb05ea0();
  }
  return;
}


