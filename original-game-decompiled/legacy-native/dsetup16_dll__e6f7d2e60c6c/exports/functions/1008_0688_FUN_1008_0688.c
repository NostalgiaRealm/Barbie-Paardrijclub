
/* ==== FUN_1008_0688 @ 1008:0688 ==== 
 * signature: undefined __cdecl16far FUN_1008_0688(void)
 * body: 1008:0688-1008:06f0
 */

int * __cdecl16far FUN_1008_0688(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int local_4;
  
  iVar1 = FUN_1008_06f2(param_2,param_3);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    piVar3 = (int *)*(int *)((int)param_1 + 0x234);
    local_4 = *(int *)((int)param_1 + 0x236);
    piVar2 = piVar3;
    if (local_4 != 0 || piVar3 != (int *)0x0) {
      do {
        iVar1 = LSTRCMP(unaff_CS,*(undefined4 *)(piVar2 + 5),param_2);
        if (iVar1 == 0) {
          return piVar2;
        }
        piVar3 = (int *)*piVar2;
        local_4 = piVar2[1];
        piVar2 = piVar3;
        unaff_CS = 0x1030;
      } while (local_4 != 0 || piVar3 != (int *)0x0);
    }
  }
  return piVar3;
}


