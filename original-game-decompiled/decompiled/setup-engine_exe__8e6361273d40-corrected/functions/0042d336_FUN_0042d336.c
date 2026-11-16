
/* ==== FUN_0042d336 @ 0042d336 ==== 
 * signature: undefined __register FUN_0042d336(undefined * param_1, int * param_2)
 * body: 0042d336-0042d337
 */

void FUN_0042d336(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpBuffer;
  LPCSTR lpName;
  
  FUN_00403928(param_2,0xff);
  do {
    DVar2 = FUN_004035f8(*param_2);
    lpBuffer = FUN_004037bc((undefined *)*param_2);
    lpName = FUN_004037bc(param_1);
    DVar2 = GetEnvironmentVariableA(lpName,lpBuffer,DVar2);
    if (DVar2 == 0) {
      FUN_00403484(param_2);
      return;
    }
    bVar1 = FUN_0042dbd0(param_2,DVar2);
  } while (!bVar1);
  return;
}


