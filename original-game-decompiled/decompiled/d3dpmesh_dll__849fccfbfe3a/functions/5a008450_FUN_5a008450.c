
/* ==== FUN_5a008450 @ 5a008450 ==== 
 * signature: undefined __cdecl FUN_5a008450(LPVOID param_1)
 * body: 5a008450-5a0084a1
 */

void __cdecl FUN_5a008450(LPVOID param_1)

{
  LPVOID pvVar1;
  undefined4 local_c;
  
  local_c = param_1;
  while (local_c != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)local_c + 0x404);
    FUN_5a001180(local_c);
    local_c = pvVar1;
  }
  return;
}


