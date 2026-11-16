
/* ==== FUN_00433cbc @ 00433cbc ==== 
 * signature: undefined4 __register FUN_00433cbc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 00433cbc-00433d0e
 */

undefined4
FUN_00433cbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_EDX;
  undefined4 uVar5;
  undefined4 extraout_EDX_00;
  int iVar6;
  int local_c;
  undefined4 local_8;
  
  puVar4 = param_4;
  local_8 = param_1;
  bVar2 = FUN_00433744(&local_c,4,param_3,(int)param_4);
  uVar3 = CONCAT31(extraout_var,bVar2);
  if (bVar2) {
    uVar5 = extraout_EDX;
    iVar6 = local_c;
    if (-1 < local_c + -1) {
      do {
        puVar1 = &stack0xfffffffc;
        uVar3 = FUN_0043378c(uVar3,uVar5,puVar4,(int)&stack0xfffffffc);
        puVar4 = puVar1;
        if ((char)uVar3 == '\0') {
          return 0;
        }
        iVar6 = iVar6 + -1;
        uVar5 = extraout_EDX_00;
      } while (iVar6 != 0);
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  else {
    FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX >> 8),10));
    uVar3 = 0;
  }
  return uVar3;
}


