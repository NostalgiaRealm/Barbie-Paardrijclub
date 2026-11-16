
/* ==== FUN_004072f4 @ 004072f4 ==== 
 * signature: undefined __register FUN_004072f4(undefined * param_1, int * param_2)
 * body: 004072f4-00407343
 */

void FUN_004072f4(undefined *param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  LPSTR lpBuffer;
  LPCSTR lpName;
  
  FUN_0040361c(param_2,0xff);
  do {
    DVar2 = FUN_004032ec(*param_2);
    lpBuffer = FUN_004034b0((undefined *)*param_2);
    lpName = FUN_004034b0(param_1);
    DVar2 = GetEnvironmentVariableA(lpName,lpBuffer,DVar2);
    if (DVar2 == 0) {
      FUN_00403178(param_2);
      return;
    }
    bVar1 = FUN_00407788(param_2,DVar2);
  } while (!bVar1);
  return;
}


