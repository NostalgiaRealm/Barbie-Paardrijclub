
/* ==== FUN_7004f1e0 @ 7004f1e0 ==== 
 * signature: undefined4 __cdecl FUN_7004f1e0(int param_1, uint param_2, uint * param_3)
 * body: 7004f1e0-7004f260
 */

undefined4 __cdecl FUN_7004f1e0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 & 1) != 0) {
    return 0;
  }
  if (((param_2 & 8) != 0) && ((uVar1 & 8) == 0)) {
    return 0;
  }
  if (((param_2 & 0x10) != 0) && ((uVar1 & 8) != 0)) {
    return 0;
  }
  if (((param_2 & 0x100) != 0) && ((uVar1 & 0x80) == 0)) {
    return 0;
  }
  if (((param_2 & 0x200) != 0) && ((uVar1 & 0x200) == 0)) {
    return 0;
  }
  if (((param_2 & 0x800) != 0) && ((uVar1 & 0x100) == 0)) {
    return 0;
  }
  if ((uVar1 & 0x80) != 0) {
    param_2 = param_2 | 0x100;
  }
  if ((uVar1 & 0x200) != 0) {
    param_2 = param_2 | 0x200;
  }
  if ((uVar1 & 0x100) != 0) {
    param_2 = param_2 | 0x800;
  }
  *param_3 = param_2;
  return 1;
}


