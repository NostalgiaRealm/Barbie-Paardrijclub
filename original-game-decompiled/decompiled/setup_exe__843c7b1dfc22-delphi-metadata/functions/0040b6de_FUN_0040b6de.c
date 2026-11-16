
/* ==== FUN_0040b6de @ 0040b6de ==== 
 * signature: undefined __register FUN_0040b6de(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
 * body: 0040b6de-0040b6df
 */

void FUN_0040b6de(HKEY param_1,LPCSTR param_2,int *param_3,DWORD param_4,DWORD param_5)

{
  LSTATUS LVar1;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcbData;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_14;
  DWORD DStack_10;
  DWORD DStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piStack_8 = param_3;
  LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&DStack_c,(LPBYTE)0x0,&DStack_10);
  if ((LVar1 == 0) && ((DStack_c == param_5 || (DStack_c == param_4)))) {
    if ((int)DStack_10 < 2) {
      FUN_0040317c(piStack_8);
    }
    else {
      FUN_004034f8((int *)&puStack_14,DStack_10 - 1);
      lpcbData = &DStack_10;
      lpData = (LPBYTE)FUN_00403428((int *)&puStack_14);
      LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,(LPDWORD)0x0,lpData,lpcbData);
      if (LVar1 == 0) {
        FUN_004031cc(piStack_8,puStack_14);
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b790;
  pcStack_28 = (code *)0x40b788;
  FUN_0040317c((int *)&puStack_14);
  return;
}


