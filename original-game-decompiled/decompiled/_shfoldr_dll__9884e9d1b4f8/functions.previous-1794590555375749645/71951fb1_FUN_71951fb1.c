
/* ==== FUN_71951fb1 @ 71951fb1 ==== 
 * signature: undefined2 __stdcall FUN_71951fb1(uint param_1, uint param_2, HKEY param_3)
 * body: 71951fb1-71951fe0
 */

undefined2 FUN_71951fb1(uint param_1,uint param_2,HKEY param_3)

{
  uint uVar1;
  
  *(undefined2 *)&param_3->unused = 0;
  uVar1 = SHGetFolderPathW(0,param_1 | 0x8000,0,0,param_3);
  if (uVar1 == 0) {
    FUN_71951cda((LPCWSTR)param_3,param_2);
  }
  return (short)param_3->unused;
}


