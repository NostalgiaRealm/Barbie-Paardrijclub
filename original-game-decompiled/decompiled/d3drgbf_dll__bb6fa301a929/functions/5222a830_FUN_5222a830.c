
/* ==== FUN_5222a830 @ 5222a830 ==== 
 * signature: int __cdecl FUN_5222a830(int param_1)
 * body: 5222a830-5222a8b9
 */

int __cdecl FUN_5222a830(int param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uStack_414;
  undefined1 *puStack_410;
  undefined1 local_400 [1007];
  byte abStack_11 [17];
  
  piVar1 = *(int **)(param_1 + 0x30);
  if ((*(int *)(param_1 + 0x448) != 0) &&
     (*(undefined4 *)(param_1 + 0x448) = 0, piVar1 != (int *)0x0)) {
    puStack_410 = local_400;
    uStack_414 = 0x100;
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,0,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar4 = (undefined4 *)(param_1 + 0x48);
    pbVar3 = (byte *)((int)&uStack_414 + 3);
    do {
      if ((*pbVar3 & 0xc0) == 0) {
        *(undefined4 *)(pbVar3 + -3) = *puVar4;
      }
      puVar4 = puVar4 + 1;
      pbVar3 = pbVar3 + 4;
    } while (pbVar3 < abStack_11);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,0,0,0x100,&uStack_414);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}


