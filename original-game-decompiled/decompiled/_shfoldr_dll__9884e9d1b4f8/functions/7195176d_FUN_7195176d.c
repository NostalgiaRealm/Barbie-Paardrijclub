
/* ==== FUN_7195176d @ 7195176d ==== 
 * signature: undefined4 __stdcall FUN_7195176d(HMODULE param_1)
 * body: 7195176d-719517b8
 */

undefined4 FUN_7195176d(HMODULE param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  pcVar1 = (code *)(*(code *)0x2a82)(param_1,"DllGetVersion");
  if (pcVar1 != (code *)0x0) {
    local_18 = 0x14;
    iVar2 = (*pcVar1)(&local_18);
    if ((iVar2 == 0) &&
       ((5 < local_14 || ((local_14 == 5 && ((local_10 != 0 || (0x7dc < local_c)))))))) {
      return 1;
    }
  }
  return 0;
}


