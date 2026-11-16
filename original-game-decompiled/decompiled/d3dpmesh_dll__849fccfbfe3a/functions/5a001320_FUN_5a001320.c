
/* ==== FUN_5a001320 @ 5a001320 ==== 
 * signature: undefined4 __thiscall FUN_5a001320(void * this, int * param_1)
 * body: 5a001320-5a00152a
 * note: Analyst-recovered code range 5a0014c0-5a0014c4; original bytes unchanged. Evidence: inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.
 */

/* Analyst-recovered code range 5a0014c0-5a0014c4; original bytes unchanged. Evidence:
   inventory/directx-recovery/d3dpmesh_dll__849fccfbfe3a/small-gap-evidence.json; Native direct JMP
   occupies exactly five bytes after an existing unconditional JMP; its target is already in the
   same function. Preserve this compiled unreachable branch in the owner body. */

undefined4 __thiscall FUN_5a001320(void *this,int *param_1)

{
  uint uVar1;
  int local_8;
  
  if (((*(ushort *)((int)this + 6) & 0x80) == 0) && ((*(ushort *)((int)this + 6) & 0x10) == 0)) {
    local_8 = 2;
  }
  else {
    local_8 = 1;
  }
  if (1 < *(ushort *)((int)this + 4)) {
    if (((*(ushort *)((int)this + 6) & 0x100) == 0) && ((*(ushort *)((int)this + 6) & 0x20) == 0)) {
      if ((*(ushort *)((int)this + 6) & 0x200) == 0) {
        local_8 = local_8 + 1;
      }
      if ((*(ushort *)((int)this + 6) & 0x40) == 0) {
        local_8 = local_8 + 1;
      }
    }
    else {
      uVar1 = (*(ushort *)((int)this + 6) & 0xc) >> 2;
      if (uVar1 == 0) {
        if ((*(ushort *)((int)this + 6) & 0x40) == 0) {
          local_8 = local_8 + 1;
        }
      }
      else if (uVar1 == 1) {
        if (((*(ushort *)((int)this + 6) & 0x200) == 0) ||
           ((*(ushort *)((int)this + 6) & 0x40) == 0)) {
          local_8 = local_8 + 1;
        }
      }
      else {
        if (uVar1 != 2) {
          return 0;
        }
        if ((*(ushort *)((int)this + 6) & 0x200) == 0) {
          local_8 = local_8 + 1;
        }
      }
    }
  }
  if ((*(ushort *)((int)this + 6) & 0x800) != 0) {
    local_8 = local_8 + 1;
  }
  if ((*(ushort *)((int)this + 6) & 0x2000) != 0) {
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return 1;
}


