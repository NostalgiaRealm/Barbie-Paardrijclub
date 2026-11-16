
/* ==== FUN_54442650 @ 54442650 ==== 
 * signature: int * __cdecl FUN_54442650(int param_1, int * param_2)
 * body: 54442650-54442778
 */

int * __cdecl FUN_54442650(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void *this;
  void *unaff_EBX;
  int unaff_ESI;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float local_8;
  undefined1 local_4 [4];
  
  lVar3 = __ftol();
  lVar4 = __ftol();
  lVar5 = __ftol();
  lVar6 = __ftol();
  if (((uint)param_2[0x13] < 2) || (*(int *)(param_1 + 0x20ac) != 0)) {
    local_8 = 0.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x78);
  }
  piVar2 = *(int **)(param_1 + 0x27dc +
                    ((((int)lVar3 << 0x10 | (uint)lVar4) << 8 | (int)lVar5 << 0x10 | (uint)lVar6) %
                    0x101) * 4);
  if (piVar2 != (int *)0x0) {
    do {
      iVar1 = FUN_544424a0((int)(piVar2 + 0xd),(int)param_2);
      if ((((iVar1 != 0) && ((float)piVar2[0xc] == local_8)) &&
          (*(int *)(param_1 + 0x20ac) == piVar2[0x21])) &&
         (*(int *)(param_1 + 0x20b0) == piVar2[0x22])) break;
      piVar2 = (int *)piVar2[2];
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      piVar2[8] = piVar2[8] + 1;
      return piVar2;
    }
  }
  iVar1 = (**(code **)RLDDIMalloc_exref)(local_4,0x8c);
  this = (void *)0x0;
  if (iVar1 == 0) {
    this = unaff_EBX;
  }
  if (this != (void *)0x0) {
    piVar2 = FUN_54442380(this,param_1,param_2,unaff_ESI);
    return piVar2;
  }
  return (int *)0x0;
}


