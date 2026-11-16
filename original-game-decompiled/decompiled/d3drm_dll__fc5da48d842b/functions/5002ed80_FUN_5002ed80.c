
/* ==== FUN_5002ed80 @ 5002ed80 ==== 
 * signature: int * __cdecl FUN_5002ed80(HRSRC param_1, HMODULE param_2, int param_3, int param_4)
 * body: 5002ed80-5002eeec
 */

int * __cdecl FUN_5002ed80(HRSRC param_1,HMODULE param_2,int param_3,int param_4)

{
  HGLOBAL hResData;
  uint uVar1;
  int *local_14;
  HRSRC local_10;
  char *local_c;
  undefined4 local_8;
  DWORD local_4;
  
  local_8 = 0;
  local_10 = param_1;
  hResData = LoadResource(param_2,param_1);
  if (hResData == (HGLOBAL)0x0) {
    FUN_500134b0(0x88760313);
    return (int *)0x0;
  }
  local_c = LockResource(hResData);
  if (local_c == (char *)0x0) {
    FreeResource(hResData);
    FUN_500134b0(0x88760313);
    return (int *)0x0;
  }
  local_4 = SizeofResource((HMODULE)0x0,param_1);
  uVar1 = FUN_50010e20((int *)&local_14,0x3c);
  if (uVar1 != 0) {
    FreeResource(hResData);
    return (int *)0x0;
  }
  if ((*local_c == 'P') && (local_c[1] == '6')) {
    uVar1 = FUN_5002e550(local_14,0,(FILE *)0x0,(int)&local_10);
    if (uVar1 != 0) {
      FreeResource(hResData);
      FUN_50010ea0((int)local_14);
      return (int *)0x0;
    }
  }
  else {
    if (((*local_c != 'B') || (local_c[1] != 'M')) && (param_3 == 0)) {
      FreeResource(hResData);
      FUN_50010ea0((int)local_14);
      FUN_500134b0(0x88760314);
      return (int *)0x0;
    }
    uVar1 = FUN_5002de70(local_14,0,(FILE *)0x0,(int)&local_10,param_4);
    if (uVar1 != 0) {
      FreeResource(hResData);
      FUN_50010ea0((int)local_14);
      return (int *)0x0;
    }
  }
  FreeResource(hResData);
  return local_14;
}


