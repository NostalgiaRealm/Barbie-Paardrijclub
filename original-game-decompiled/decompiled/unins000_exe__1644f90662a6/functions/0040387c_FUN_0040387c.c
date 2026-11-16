
/* ==== FUN_0040387c @ 0040387c ==== 
 * signature: undefined __register FUN_0040387c(LPCWSTR param_1, int param_2, int * param_3)
 * body: 0040387c-00403904
 */

void FUN_0040387c(LPCWSTR param_1,int param_2,int *param_3)

{
  uint uVar1;
  CHAR local_810 [2048];
  
  if (param_2 == 0) {
    FUN_00403178(param_3);
  }
  else if (param_2 < 0x400) {
    uVar1 = ImportThunk_00401214(0,0,param_1,param_2,local_810,0x800,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_00403258(param_3,(undefined4 *)local_810,uVar1);
  }
  else {
    uVar1 = ImportThunk_00401214(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_00403258(param_3,(undefined4 *)0x0,uVar1);
    ImportThunk_00401214(0,0,param_1,param_2,(LPSTR)*param_3,uVar1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  return;
}


