
/* ==== FUN_20018ea0 @ 20018ea0 ==== 
 * signature: undefined4 __fastcall FUN_20018ea0(int * param_1)
 * body: 20018ea0-20019125
 */

undefined4 __fastcall FUN_20018ea0(int *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_14;
  DWORD local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
  if (local_14 == 0x46464952) {
    ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
    ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
    if (local_14 == 0x45564157) {
      ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      while (local_14 != 0x20746d66) {
        ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
        if (local_10 != 4) {
          return 0;
        }
        local_14 = local_14 + 1 & 0xfffffffe;
        SetFilePointer((HANDLE)param_1[1],local_14,(PLONG)0x0,1);
        ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      }
      ReadFile((HANDLE)param_1[1],&local_c,4,&local_10,(LPOVERLAPPED)0x0);
      DVar1 = SetFilePointer((HANDLE)param_1[1],0,(PLONG)0x0,1);
      local_c = local_c + DVar1;
      ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      if (((short)local_14 != 1) && ((short)local_14 != 0x11)) {
        return 0;
      }
      uVar3 = local_14 >> 0x10;
      ReadFile((HANDLE)param_1[1],&local_8,4,&local_10,(LPOVERLAPPED)0x0);
      ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      local_4 = local_14 >> 0x10;
      param_1[0x15] = local_14 & 0xffff;
      SetFilePointer((HANDLE)param_1[1],local_c,(PLONG)0x0,0);
      ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      while( true ) {
        if (local_14 == 0x61746164) {
          ReadFile((HANDLE)param_1[1],param_1 + 0x14,4,&local_10,(LPOVERLAPPED)0x0);
          DVar1 = SetFilePointer((HANDLE)param_1[1],0,(PLONG)0x0,1);
          param_1[0x1a] = DVar1;
          param_1[0x11] = local_8;
          param_1[0x10] = local_8 * uVar3 * local_4 >> 3;
          uVar2 = FUN_20019130(param_1,local_4,uVar3);
          return uVar2;
        }
        ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
        if (local_10 != 4) break;
        local_14 = local_14 + 1 & 0xfffffffe;
        SetFilePointer((HANDLE)param_1[1],local_14,(PLONG)0x0,1);
        ReadFile((HANDLE)param_1[1],&local_14,4,&local_10,(LPOVERLAPPED)0x0);
      }
      return 0;
    }
  }
  return 0;
}


