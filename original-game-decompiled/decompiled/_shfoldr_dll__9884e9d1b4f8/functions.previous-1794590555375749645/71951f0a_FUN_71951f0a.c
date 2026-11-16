
/* ==== FUN_71951f0a @ 71951f0a ==== 
 * signature: undefined2 __stdcall FUN_71951f0a(int * param_1, HKEY__ param_2)
 * body: 71951f0a-71951f83
 */

undefined2 FUN_71951f0a(int *param_1,HKEY__ param_2)

{
  HKEY__ HVar1;
  int iVar2;
  int local_8;
  
  HVar1.unused = param_2.unused;
  iVar2 = FUN_719519c0(param_2.unused,&param_2,&local_8);
  if (iVar2 == 0) {
    FUN_71951aaa((LPWSTR)HVar1.unused);
    if (((*param_1 == 5) && (*(short *)(HVar1.unused + 2) == 0x3a)) &&
       (*(short *)(HVar1.unused + 4) == 0x5c)) {
      *(undefined2 *)(HVar1.unused + 6) = 0;
    }
    FUN_71951cda((LPCWSTR)HVar1.unused,param_1[2]);
  }
  else {
    FUN_71951cda((LPCWSTR)HVar1.unused,param_1[2]);
    if (param_2.unused != 0) {
      FUN_71951de9((HKEY)param_2.unused,(BYTE *)param_1[3],(HKEY)HVar1.unused,local_8);
      RegCloseKey((HKEY)param_2.unused);
    }
  }
  return *(undefined2 *)HVar1.unused;
}


