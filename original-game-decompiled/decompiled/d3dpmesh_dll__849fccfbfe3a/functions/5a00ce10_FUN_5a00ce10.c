
/* ==== FUN_5a00ce10 @ 5a00ce10 ==== 
 * signature: uint __thiscall FUN_5a00ce10(void * this, ushort param_1, uint param_2, uint param_3)
 * body: 5a00ce10-5a00cf4a
 * note: Analyst-recovered code range 5a00cf2f-5a00cf33; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a00cf2f-5a00cf33; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

uint __thiscall FUN_5a00ce10(void *this,ushort param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = FUN_5a008c00(this,*(short *)(*(int *)((int)this + 0x10) + (param_2 & 0xffff) * 6) +
                            *(short *)(*(int *)((int)this + 0xc0) + (param_3 & 0xffff) * 2));
  if (uVar1 == param_1) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_5a008c00(this,*(short *)(*(int *)((int)this + 0x10) + 2 + (param_2 & 0xffff) * 6) +
                              *(short *)(*(int *)((int)this + 0xc0) + (param_3 & 0xffff) * 2));
    if (uVar1 == param_1) {
      uVar2 = 1;
    }
    else {
      uVar1 = FUN_5a008c00(this,*(short *)(*(int *)((int)this + 0x10) + 4 + (param_2 & 0xffff) * 6)
                                + *(short *)(*(int *)((int)this + 0xc0) + (param_3 & 0xffff) * 2));
      if (uVar1 == param_1) {
        uVar2 = 2;
      }
      else {
        uVar2 = FUN_5a00cf50();
        uVar2 = uVar2 & 0xffff0000;
      }
    }
  }
  return uVar2;
}


