
/* ==== FUN_5a001000 @ 5a001000 ==== 
 * signature: undefined4 __stdcall FUN_5a001000(undefined4 param_1, undefined4 param_2)
 * body: 5a001000-5a001045;5a001056-5a001066
 * note: Analyst-recovered code range 5a00102d-5a001031; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00102d-5a001031; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined4 FUN_5a001000(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_5a001120();
    break;
  case 1:
    FUN_5a0010d0();
    break;
  case 2:
  case 3:
  }
  return 1;
}


