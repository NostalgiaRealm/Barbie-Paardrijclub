
/* ==== FUN_1008_08ba @ 1008:08ba ==== 
 * signature: undefined __cdecl16far FUN_1008_08ba(void)
 * body: 1008:08ba-1008:0902
 */

int * __cdecl16far FUN_1008_08ba(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)*(int *)((int)param_1 + 0x234);
  local_4 = *(int *)((int)param_1 + 0x236);
  piVar2 = piVar3;
  if (local_4 != 0 || piVar3 != (int *)0x0) {
    do {
      iVar1 = FUN_1008_06f2(*(undefined4 *)(piVar2 + 5));
      if (iVar1 != 0) {
        return piVar2;
      }
      piVar3 = (int *)*piVar2;
      local_4 = piVar2[1];
      piVar2 = piVar3;
    } while (local_4 != 0 || piVar3 != (int *)0x0);
  }
  return piVar3;
}


