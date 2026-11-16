
/* ==== RLDDIRampmapAllocate @ 52227600 ==== 
 * signature: int * __cdecl RLDDIRampmapAllocate(int param_1, int param_2)
 * body: 52227600-522276f6
 */

int * __cdecl RLDDIRampmapAllocate(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
                    /* 0x7600  25  RLDDIRampmapAllocate */
  if (param_1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)((*(uint *)(param_1 + 8) - param_1 == 4) - 1 & *(uint *)(param_1 + 8));
  if (piVar2 != (int *)0x0) {
    for (; (piVar2 != (int *)0x0 && (piVar2[3] < param_2));
        piVar2 = (int *)((piVar2[1] - param_1 == 4) - 1 & piVar2[1])) {
    }
    if ((piVar2 != (int *)0x0) && (param_2 <= piVar2[3])) {
      if (piVar2[1] - param_1 == 4) {
        *(int *)(param_1 + 4) = *piVar2;
      }
      else {
        *(int *)piVar2[1] = *piVar2;
      }
      if (*piVar2 - param_1 == 4) {
        *(int *)(param_1 + 8) = piVar2[1];
      }
      else {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      piVar2[1] = 0;
      piVar1 = (int *)(param_1 + 0xc);
      *piVar2 = 0;
      *piVar2 = (int)piVar1;
      piVar2[1] = *(int *)(param_1 + 0x10);
      if (*piVar1 - param_1 == 0xc) {
        *piVar1 = (int)piVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x10) = piVar2;
      }
      *(int **)(param_1 + 0x10) = piVar2;
      piVar2[4] = 0;
      if (param_2 == piVar2[3]) {
        return piVar2;
      }
      piVar1 = FUN_522277f0();
      piVar2[3] = param_2;
      RLDDIRampmapFree(param_1,piVar1);
      return piVar2;
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}


