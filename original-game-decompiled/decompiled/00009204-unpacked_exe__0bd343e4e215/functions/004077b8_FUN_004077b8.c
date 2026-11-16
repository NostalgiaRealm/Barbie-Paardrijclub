
/* ==== FUN_004077b8 @ 004077b8 ==== 
 * signature: undefined __register FUN_004077b8(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
 * body: 004077b8-00407860
 */

void FUN_004077b8(HKEY param_1,LPCSTR param_2,int *param_3,DWORD param_4,DWORD param_5)

{
  LSTATUS LVar1;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcbData;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  DWORD local_10;
  DWORD local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402ddc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_3;
  LVar1 = ImportThunk_00404a64(param_1,param_2,(LPDWORD)0x0,&local_c,(LPBYTE)0x0,&local_10);
  if ((LVar1 == 0) && ((local_c == param_5 || (local_c == param_4)))) {
    if ((int)local_10 < 2) {
      FUN_00403178(local_8);
    }
    else {
      FUN_0040361c((int *)&local_14,local_10 - 1);
      lpcbData = &local_10;
      lpData = (LPBYTE)FUN_004034bc((int *)&local_14);
      LVar1 = ImportThunk_00404a64(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,lpData,lpcbData);
      if (LVar1 == 0) {
        FUN_004031c8(local_8,local_14);
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00407868;
  pcStack_28 = (code *)0x407860;
  FUN_00403178((int *)&local_14);
  return;
}


