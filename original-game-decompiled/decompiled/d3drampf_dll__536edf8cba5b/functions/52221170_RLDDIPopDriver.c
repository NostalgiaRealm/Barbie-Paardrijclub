
/* ==== RLDDIPopDriver @ 52221170 ==== 
 * signature: undefined __cdecl RLDDIPopDriver(int * param_1)
 * body: 52221170-522211bd
 */

void __cdecl RLDDIPopDriver(int *param_1)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1170  22  RLDDIPopDriver */
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x18))(iVar1,2,0,0);
  *param_1 = *(int *)(iVar1 + 4);
  (**(code **)(iVar1 + 0x14))(iVar1);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    iVar1 = 0x50;
    *(undefined4 *)*param_1 = 0;
    piVar2 = param_1 + 1;
    do {
      iVar1 = iVar1 + -1;
      *piVar2 = *(int *)(*param_1 + 0x18);
      piVar2[1] = *param_1;
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  return;
}


