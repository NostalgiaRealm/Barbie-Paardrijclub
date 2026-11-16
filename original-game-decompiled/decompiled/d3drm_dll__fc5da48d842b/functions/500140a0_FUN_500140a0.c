
/* ==== FUN_500140a0 @ 500140a0 ==== 
 * signature: undefined4 __stdcall FUN_500140a0(int param_1, LPCSTR param_2)
 * body: 500140a0-5001413d
 */

undefined4 FUN_500140a0(int param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  LPCSTR pCVar3;
  LPSTR local_8;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  if (param_2 == (LPCSTR)0x0) {
    local_8 = (LPSTR)0x0;
  }
  else {
    uVar2 = 0xffffffff;
    pCVar3 = param_2;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pCVar3;
      pCVar3 = pCVar3 + 1;
    } while (cVar1 != '\0');
    uVar2 = FUN_50010e20((int *)&local_8,~uVar2);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    lstrcpyA(local_8,param_2);
  }
  if (*(int *)(local_4 + 0x24) != 0) {
    FUN_50010ea0(*(int *)(local_4 + 0x24));
  }
  *(LPSTR *)(local_4 + 0x24) = local_8;
  return 0;
}


