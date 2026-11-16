
/* ==== MallocAligned @ 52221850 ==== 
 * signature: int __cdecl MallocAligned(uint * param_1, int param_2)
 * body: 52221850-522218b2
 */

int __cdecl MallocAligned(uint *param_1,int param_2)

{
  int iVar1;
  uint local_4;
  
                    /* 0x1850  6  MallocAligned */
  if (param_1 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_2 == 0) {
    local_4 = 0;
  }
  else {
    iVar1 = (*RLDDIMalloc)(&local_4,param_2 + 0x20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0x20 - (local_4 & 0x1f);
    local_4 = local_4 + iVar1;
    *(int *)(local_4 - 4) = iVar1;
  }
  *param_1 = local_4;
  return 0;
}


