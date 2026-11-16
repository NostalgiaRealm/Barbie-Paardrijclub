
/* ==== FUN_00403a30 @ 00403a30 ==== 
 * signature: DWORD __register FUN_00403a30(undefined4 * param_1)
 * body: 00403a30-00403a56
 */

DWORD FUN_00403a30(undefined4 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  BVar1 = ImportThunk_004011c4
                    ((HANDLE)*param_1,(LPVOID)param_1[5],param_1[2],param_1 + 4,(LPOVERLAPPED)0x0);
  if (BVar1 != 0) {
    return 0;
  }
  DVar2 = ImportThunk_004011f4();
  return DVar2;
}


