
/* ==== ReallocAligned @ 522218e0 ==== 
 * signature: int __cdecl ReallocAligned(uint * param_1, size_t param_2)
 * body: 522218e0-522219a4
 */

int __cdecl ReallocAligned(uint *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
                    /* 0x18e0  30  ReallocAligned */
  local_4 = *param_1;
  if (param_1 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_2 == 0) {
    FreeAligned(local_4);
    local_4 = 0;
  }
  else {
    if (local_4 == 0) {
      iVar2 = MallocAligned(param_1,param_2);
      return iVar2;
    }
    iVar2 = *(int *)(local_4 - 4);
    local_4 = local_4 - iVar2;
    iVar1 = (*RLDDIRealloc)(&local_4,param_2 + 0x20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0x20 - (local_4 & 0x1f);
    if (iVar1 != iVar2) {
      FID_conflict__memcpy((void *)(local_4 + iVar1),(void *)(local_4 + iVar2),param_2);
    }
    local_4 = local_4 + iVar1;
    *(int *)(local_4 - 4) = iVar1;
  }
  *param_1 = local_4;
  return 0;
}


