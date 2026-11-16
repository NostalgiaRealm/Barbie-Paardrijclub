
/* ==== FUN_00403cbe @ 00403cbe ==== 
 * signature: DWORD __register FUN_00403cbe(undefined4 * param_1, undefined4 param_2, DWORD param_3)
 * body: 00403cbe-00403cea
 */

DWORD FUN_00403cbe(undefined4 *param_1,undefined4 param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  DVar2 = param_1[3];
  if (0 < (int)DVar2) {
    param_1[3] = 0;
    local_4 = param_3;
    BVar1 = ImportThunk_004011dc
                      ((HANDLE)*param_1,(LPCVOID)param_1[5],DVar2,&local_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = ImportThunk_004011ec();
      return DVar2;
    }
  }
  return 0;
}


