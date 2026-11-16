
/* ==== FUN_5a004b60 @ 5a004b60 ==== 
 * signature: undefined4 __stdcall FUN_5a004b60(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 5a004b60-5a004bc8
 * note: Analyst-recovered code range 5a004bb3-5a004bb7; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a004bb3-5a004bb7; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined4 FUN_5a004b60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    uVar1 = 0x8876031d;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x94);
    param_2[1] = *(undefined4 *)(param_1 + 0x98);
    param_2[2] = *(undefined4 *)(param_1 + 0x9c);
    *param_3 = *(undefined4 *)(param_1 + 0xa0);
    param_3[1] = *(undefined4 *)(param_1 + 0xa4);
    param_3[2] = *(undefined4 *)(param_1 + 0xa8);
    uVar1 = 0;
  }
  return uVar1;
}


