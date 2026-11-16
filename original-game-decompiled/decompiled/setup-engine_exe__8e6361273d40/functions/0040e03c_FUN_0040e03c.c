
/* ==== FUN_0040e03c @ 0040e03c ==== 
 * signature: undefined4 __register FUN_0040e03c(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040e03c-0040e03c
 */

undefined4 FUN_0040e03c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = (int *)FUN_00409084();
  uVar2 = FUN_00402c24(piVar1,0x406710);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_0040e01c();
    if ((char)uVar2 != '\0') {
      TObject_Free((int *)*param_1);
    }
    *param_1 = 0;
    FUN_0040f30c(*(int *)(param_4 + -0xc),0);
    iVar3 = FUN_00409084();
    uVar4 = (**(code **)(**(int **)(param_4 + -0xc) + 0xc))
                      (*(int **)(param_4 + -0xc),*(undefined4 *)(iVar3 + 4));
  }
  return uVar4;
}


