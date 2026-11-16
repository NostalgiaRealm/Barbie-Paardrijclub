
/* ==== FUN_00409380 @ 00409380 ==== 
 * signature: undefined __register FUN_00409380(char * param_1)
 * body: 00409380-00409436
 */

void FUN_00409380(char *param_1)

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
  pcStack_20 = (code *)0x409397;
  local_8 = param_1;
  FUN_004034a0((int)param_1);
  pcStack_24 = thunk_FUN_00402ddc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  do {
    iVar1 = FUN_004035d4((char *)(DelphiData_00409447 + 9),local_8);
    if (iVar1 == 0) {
      iVar1 = 0x7fffffff;
    }
    FUN_004034f0((int)local_8,1,iVar1 - 1,&local_10);
    FUN_00405484(local_10,(int *)&local_c);
    if (local_c != (undefined *)0x0) {
      lpName = FUN_004034b0(local_c);
      hObject = ImportThunk_00404bb4(0x100000,0,lpName);
      if (hObject != (HANDLE)0x0) {
        ImportThunk_00404a74(hObject);
        break;
      }
    }
    FUN_00403530((int *)&local_8,1,iVar1);
  } while (local_8 != (char *)0x0);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040943e;
  pcStack_24 = (code *)0x409436;
  FUN_00403198(&local_10,3);
  return;
}


