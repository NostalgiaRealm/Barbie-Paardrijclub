
/* ==== FUN_0042decc @ 0042decc ==== 
 * signature: undefined __register FUN_0042decc(LPCSTR param_1, int * param_2, HKEY param_3)
 * body: 0042decc-0042df17
 */

void FUN_0042decc(LPCSTR param_1,int *param_2,HKEY param_3)

{
  char cVar1;
  LSTATUS LVar2;
  HKEY local_c;
  
  local_c = param_3;
  LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,"Software\\Microsoft\\Windows\\CurrentVersion",0,1,
                        &local_c);
  if (LVar2 == 0) {
    cVar1 = FUN_0042dcbc(local_c,param_1,param_2);
    if (cVar1 == '\0') {
      FUN_00403484(param_2);
    }
    RegCloseKey(local_c);
  }
  else {
    FUN_00403484(param_2);
  }
  return;
}


