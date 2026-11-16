
/* ==== FUN_007dff84 @ 007dff84 ==== 
 * signature: int * __cdecl FUN_007dff84(int * param_1, uint * param_2)
 * body: 007dff84-007e00a3
 */

int * __cdecl FUN_007dff84(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_007df0ab(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_007e3a79((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_00862aa4,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00809120) {
              iVar3 = FUN_007e4284(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_007e3dcf(param_2);
                if (piVar1 == (int *)0x0) goto LAB_007e001d;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_007e11a0(piVar1,param_1,(uint)puVar4);
                FUN_007e3aa4(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_007e001d:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_00862aa4,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_007e0080;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_007e11a0(piVar1,param_1,(uint)puVar4);
            FUN_007e3aa4(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_007e0080:
        if (DAT_008616f0 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_007e2c0a(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


