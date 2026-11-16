
/* ==== FUN_5a004dc0 @ 5a004dc0 ==== 
 * signature: longlong __fastcall FUN_5a004dc0(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 5a004dc0-5a004e95
 * note: Analyst-recovered code range 5a004e6a-5a004e6e; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a004e6a-5a004e6e; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

longlong __fastcall FUN_5a004dc0(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  
  if (*(int *)(param_3 + 0x144) == 0) {
    *(undefined4 *)(param_3 + 0x184) = param_4;
    *(undefined4 *)(param_3 + 0x188) = 0;
  }
  else {
    lVar1 = __ftol();
    param_2 = (uint)((ulonglong)lVar1 >> 0x20);
    *(int *)(param_3 + 0x180) = (int)lVar1;
    if ((uint)(*(int *)(param_3 + 0xe0) + *(int *)(param_3 + 0xec)) < *(uint *)(param_3 + 0x180)) {
      *(undefined4 *)(param_3 + 0x188) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x188) = 1;
    }
  }
  return (ulonglong)param_2 << 0x20;
}


