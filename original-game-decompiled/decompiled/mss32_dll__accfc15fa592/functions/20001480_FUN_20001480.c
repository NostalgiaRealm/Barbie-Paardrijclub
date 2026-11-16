
/* ==== FUN_20001480 @ 20001480 ==== 
 * signature: int __stdcall FUN_20001480(undefined4 param_1)
 * body: 20001480-200015dd
 */

int FUN_20001480(undefined4 param_1)

{
  DWORD local_4;
  
  if (DAT_2003403c == (LPVOID)0x0) {
    DAT_2003d5b8 = DAT_2003ea64;
    DAT_2003403c = _AIL_mem_alloc_lock_4(DAT_2003ea64 << 5);
    if (DAT_2003403c == (LPVOID)0x0) {
      return -1;
    }
    local_4 = 0;
    if (0 < (int)DAT_2003d5b8) {
      do {
        *(undefined4 *)(local_4 * 0x20 + (int)DAT_2003403c) = 0;
        local_4 = local_4 + 1;
      } while ((int)local_4 < (int)DAT_2003d5b8);
    }
    DAT_2003d5bc = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_20034050 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_200012d0,(LPVOID)0x0,0,&local_4);
    SetThreadPriority(DAT_20034050,0xf);
  }
  local_4 = 0;
  if (0 < (int)DAT_2003d5b8) {
    do {
      if (*(int *)(local_4 * 0x20 + (int)DAT_2003403c) == 0) break;
      local_4 = local_4 + 1;
    } while ((int)local_4 < (int)DAT_2003d5b8);
  }
  if (DAT_2003d5b8 == local_4) {
    return -1;
  }
  *(undefined4 *)(local_4 * 0x20 + (int)DAT_2003403c) = 1;
  *(undefined4 *)(local_4 * 0x20 + 4 + (int)DAT_2003403c) = param_1;
  *(undefined4 *)(local_4 * 0x20 + 0x10 + (int)DAT_2003403c) = 10000;
  *(undefined4 *)(local_4 * 0x20 + 0xc + (int)DAT_2003403c) = 0;
  return local_4;
}


