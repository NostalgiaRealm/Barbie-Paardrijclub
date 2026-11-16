
/* ==== FUN_00455ed4 @ 00455ed4 ==== 
 * signature: undefined __register FUN_00455ed4(char * param_1)
 * body: 00455ed4-00455f8a
 */

void FUN_00455ed4(char *param_1)

{
  int iVar1;
  LPCSTR lpName;
  HANDLE hObject;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  undefined *local_c;
  char *local_8;
  
  local_c = (undefined *)0x0;
  local_10 = 0;
  pcStack_20 = (code *)0x455eeb;
  local_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  do {
    iVar1 = FUN_004038e0((char *)(DelphiKnownData_00455f9b + 9),local_8);
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    FUN_004037fc((int)local_8,1,iVar1 - 1,&local_10);
    FUN_00406f34(local_10,(int *)&local_c);
    if (local_c != (undefined *)0x0) {
      lpName = FUN_004037bc(local_c);
      hObject = OpenMutexA(0x100000,0,lpName);
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
        break;
      }
    }
    FUN_0040383c((int *)&local_8,1,iVar1);
  } while (local_8 != (char *)0x0);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00455f92;
  pcStack_24 = (code *)0x455f8a;
  FUN_004034a4(&local_10,3);
  return;
}


