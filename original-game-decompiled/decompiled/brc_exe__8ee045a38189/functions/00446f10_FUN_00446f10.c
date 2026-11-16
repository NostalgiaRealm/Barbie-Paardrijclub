
/* ==== FUN_00446f10 @ 00446f10 ==== 
 * signature: undefined __cdecl FUN_00446f10(int * param_1)
 * body: 00446f10-00446f9a
 */

void __cdecl FUN_00446f10(int *param_1)

{
  int *_Str2;
  int iVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *local_4;
  
  _Str2 = param_1;
  piVar3 = (int *)DAT_0080a2d8[1];
  piVar5 = DAT_0080a2d8;
  if ((int *)DAT_0080a2d8[1] != DAT_0080a31c) {
    do {
      iVar1 = __strcmpi((char *)piVar3[4],(char *)_Str2);
      if (iVar1 < 0) {
        piVar4 = (int *)piVar3[3];
      }
      else {
        piVar4 = (int *)piVar3[2];
        piVar5 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != DAT_0080a31c);
  }
  param_1 = piVar5;
  if ((piVar5 == DAT_0080a2d8) || (iVar1 = __strcmpi((char *)_Str2,(char *)piVar5[4]), iVar1 < 0)) {
    local_4 = DAT_0080a2d8;
    ppiVar2 = &local_4;
  }
  else {
    ppiVar2 = &param_1;
  }
  if (*ppiVar2 != DAT_0080a2d8) {
    FUN_00449070(&DAT_0080a2d8,*ppiVar2);
  }
  return;
}


