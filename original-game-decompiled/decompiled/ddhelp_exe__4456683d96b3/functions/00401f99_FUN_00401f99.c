
/* ==== FUN_00401f99 @ 00401f99 ==== 
 * signature: undefined __cdecl FUN_00401f99(HDC param_1, int param_2, LONG * param_3, int * param_4)
 * body: 00401f99-00402029
 */

void __cdecl FUN_00401f99(HDC param_1,int param_2,LONG *param_3,int *param_4)

{
  int *piVar1;
  HGDIOBJ h;
  byte local_110 [256];
  tagSIZE local_10;
  int local_8;
  
  piVar1 = *(int **)(DdhelpData_00403061 + param_2 * 4);
  if ((short)((uint)*piVar1 >> 0x10) == 0) {
    *param_3 = 0;
    *param_4 = *piVar1;
  }
  else {
    h = SelectObject(param_1,(HGDIOBJ)(&DAT_00407160)[piVar1[1]]);
    FUN_00401f5f(param_2,local_110,&local_8);
    GetTextExtentPoint32A(param_1,(LPCSTR)local_110,local_8,&local_10);
    *param_3 = local_10.cx;
    *param_4 = local_10.cy + 1;
    SelectObject(param_1,h);
  }
  return;
}


