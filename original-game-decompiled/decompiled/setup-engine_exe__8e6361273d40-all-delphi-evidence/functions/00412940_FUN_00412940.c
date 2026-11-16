
/* ==== FUN_00412940 @ 00412940 ==== 
 * signature: undefined4 __register FUN_00412940(int * param_1)
 * body: 00412940-004129a3
 */

undefined4 FUN_00412940(int *param_1)

{
  HMENU pHVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  char local_204 [512];
  
  puVar4 = &stack0xfffffffc;
  local_204[0] = '\0';
  if (param_1[9] != 0) {
    pHVar1 = (HMENU)(**(code **)(*param_1 + 0x2c))();
    FUN_0041286c(pHVar1,extraout_EDX,extraout_ECX,(int)puVar4);
  }
  if (param_1[10] != 0) {
    pcVar2 = FUN_004037bc((undefined *)param_1[10]);
    iVar3 = FUN_00407ab8(pcVar2,local_204);
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_004035e0(param_1 + 10,local_204,0x200);
  return 1;
}


