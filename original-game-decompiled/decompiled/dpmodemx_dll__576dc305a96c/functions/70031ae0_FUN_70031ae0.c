
/* ==== FUN_70031ae0 @ 70031ae0 ==== 
 * signature: uint __cdecl FUN_70031ae0(undefined4 * param_1, LPCVOID param_2, uint param_3)
 * body: 70031ae0-70031b93
 */

uint __cdecl FUN_70031ae0(undefined4 *param_1,LPCVOID param_2,uint param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  DWORD local_4;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      local_4 = param_3 - uVar3;
      BVar1 = WriteFile((HANDLE)*param_1,param_2,local_4,&local_4,(LPOVERLAPPED)(param_1 + 9));
      if (BVar1 != 0) {
        return local_4 + uVar3;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0x3e5) {
        return uVar3;
      }
      DVar2 = WaitForSingleObject((HANDLE)param_1[0xd],5000);
      if (DVar2 != 0) {
        return uVar3;
      }
      GetOverlappedResult((HANDLE)*param_1,(LPOVERLAPPED)(param_1 + 9),&local_4,1);
      param_2 = (LPCVOID)((int)param_2 + local_4);
      uVar3 = uVar3 + local_4;
      param_1[0xb] = param_1[0xb] + local_4;
    } while (uVar3 < param_3);
  }
  return uVar3;
}


