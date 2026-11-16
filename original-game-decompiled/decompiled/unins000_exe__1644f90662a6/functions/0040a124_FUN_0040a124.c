
/* ==== FUN_0040a124 @ 0040a124 ==== 
 * signature: undefined __register FUN_0040a124(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040a124-0040a175
 */

void FUN_0040a124(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_00409e64(*(undefined4 *)(param_4 + -8),param_1,(int *)(param_4 + -0x34),9);
  iVar4 = 0;
  puVar5 = (undefined4 *)(param_4 + -0x34);
  puVar3 = (undefined4 *)(param_4 + -0x5c);
  do {
    if (iVar4 < iVar1) {
      puVar2 = FUN_004034b0((undefined *)*puVar5);
      *puVar3 = puVar2;
    }
    else {
      *puVar3 = 0;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 10);
  return;
}


