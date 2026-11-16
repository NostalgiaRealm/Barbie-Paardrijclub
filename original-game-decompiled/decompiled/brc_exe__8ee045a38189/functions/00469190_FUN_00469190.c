
/* ==== FUN_00469190 @ 00469190 ==== 
 * signature: undefined __fastcall FUN_00469190(int * param_1)
 * body: 00469190-004691df
 */

void __fastcall FUN_00469190(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1[0xf] != 0) && (param_1[0x17] == 0)) {
    iVar2 = param_1[0xf] + 0x50;
    puVar4 = local_c;
    puVar3 = local_8;
    sVar1 = (**(code **)(param_1[7] + 0xc))(local_4,puVar3,puVar4,iVar2);
    if (sVar1 != 0) {
      (**(code **)(*param_1 + 8))(iVar2,puVar4,puVar3);
    }
  }
  return;
}


