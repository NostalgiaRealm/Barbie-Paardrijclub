
/* ==== FUN_50029b10 @ 50029b10 ==== 
 * signature: int __cdecl FUN_50029b10(undefined4 * param_1, int * param_2)
 * body: 50029b10-50029bfe
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_50029b10(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uStack_70;
  int local_6c [4];
  int iStack_5c;
  undefined4 uStack_34;
  
  puVar2 = param_1;
  for (iVar1 = 0x15e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  piVar3 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  local_6c[0] = 0x6c;
  (**(code **)(*param_2 + 0x58))(param_2);
  *param_1 = local_6c[1];
  param_1[1] = local_6c[0];
  param_1[2] = iStack_5c;
  if (iStack_5c == 0) {
    param_1[2] = 1;
  }
  FUN_50029c00(param_1 + 3,(int)&stack0xffffff8c);
  if (param_1[3] == 0) {
    iVar1 = (**(code **)(*param_2 + 0x50))(param_2,&stack0xffffff88);
    if (iVar1 != 0) {
      return iVar1;
    }
    piVar3 = (int *)param_1[0x18];
    piVar4 = (int *)0x0;
    (**(code **)(local_6c[0] + 0x10))(local_6c,0,0,piVar3,param_1 + 0x1d);
    param_1[0x1c] = param_1[0x18];
    (**(code **)(*piVar3 + 0xc))(piVar3,param_1 + 0x1b);
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  if ((uStack_70 & 0x10000) == 0) {
    param_1[0x19] = 0;
  }
  else {
    param_1[0x19] = 1;
    param_1[0x1a] = uStack_34;
  }
  param_1[0x120] = param_2;
  param_1[0x11f] = 1;
  return 0;
}


