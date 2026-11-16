
/* ==== FUN_0040b2a8 @ 0040b2a8 ==== 
 * signature: undefined __register FUN_0040b2a8(undefined * param_1, int * param_2)
 * body: 0040b2a8-0040b2f7
 */

void FUN_0040b2a8(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpBuffer;
  LPCSTR lpName;
  
  FUN_004034f8(param_2,0xff);
  do {
    DVar2 = FUN_004032cc(*param_2);
    lpBuffer = FUN_0040341c((undefined *)*param_2);
    lpName = FUN_0040341c(param_1);
    DVar2 = GetEnvironmentVariableA(lpName,lpBuffer,DVar2);
    if (DVar2 == 0) {
      FUN_0040317c(param_2);
      return;
    }
    bVar1 = FUN_0040b6bc(param_2,DVar2);
  } while (!bVar1);
  return;
}


