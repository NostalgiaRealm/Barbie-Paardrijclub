
/* ==== FUN_2bf622c0 @ 2bf622c0 ==== 
 * signature: undefined __cdecl FUN_2bf622c0(int * param_1, LPSTR param_2)
 * body: 2bf622c0-2bf6238b
 */

void __cdecl FUN_2bf622c0(int *param_1,LPSTR param_2)

{
  int iVar1;
  int iVar2;
  CHAR local_100 [256];
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79104 + 1);
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79104 + 8);
  }
  if ((param_1[3] & 4U) == 0) {
    wsprintfA(local_100,s_predef_d_2bf798cc,param_1[0x1b]);
  }
  else {
    iVar2 = param_1[0x1b] + -0xc;
    if ((iVar2 < 0) || (*(int *)(iVar1 + 8) <= iVar2)) {
      local_100[0] = '\0';
    }
    else {
      lstrcpyA(local_100,*(LPCSTR *)(*(int *)(iVar1 + 4) + iVar2 * 0x78));
    }
  }
  wsprintfA(param_2,s__s__s_2bf798c4,*(undefined4 *)(iVar1 + 0x80),local_100);
  return;
}


