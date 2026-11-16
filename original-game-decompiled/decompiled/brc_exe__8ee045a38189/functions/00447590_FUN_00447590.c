
/* ==== FUN_00447590 @ 00447590 ==== 
 * signature: undefined __thiscall FUN_00447590(void * this, int * param_1)
 * body: 00447590-00447626
 */

void __thiscall FUN_00447590(void *this,int *param_1)

{
  int *_Str2;
  int iVar1;
  int **ppiVar2;
  void *this_00;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *local_4;
  
  _Str2 = param_1;
  piVar3 = (int *)DAT_0080a2e8[1];
  piVar5 = DAT_0080a2e8;
  local_4 = this;
  if ((int *)DAT_0080a2e8[1] != DAT_0080a348) {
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
    } while (piVar4 != DAT_0080a348);
  }
  param_1 = piVar5;
  if ((piVar5 == DAT_0080a2e8) || (iVar1 = __strcmpi((char *)_Str2,(char *)piVar5[4]), iVar1 < 0)) {
    local_4 = DAT_0080a2e8;
    ppiVar2 = &local_4;
  }
  else {
    ppiVar2 = &param_1;
  }
  if (*ppiVar2 == DAT_0080a2e8) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(*ppiVar2)[5];
  }
  if (this_00 != (void *)0x0) {
    FUN_00456e60(this_00,this);
  }
  return;
}


