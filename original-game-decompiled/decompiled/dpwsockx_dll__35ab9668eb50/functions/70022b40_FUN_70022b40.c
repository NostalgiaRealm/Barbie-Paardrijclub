
/* ==== FUN_70022b40 @ 70022b40 ==== 
 * signature: undefined __cdecl FUN_70022b40(int param_1, int param_2)
 * body: 70022b40-70022ba9
 */

void __cdecl FUN_70022b40(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  bVar2 = false;
  uVar3 = 0;
  if (param_2 != 0) {
    if (*(uint *)(param_1 + 0x38) != 0) {
      do {
        if (bVar2) goto LAB_70022b78;
        if (*(int *)(*(int *)(param_1 + 0x34) + 4 + uVar3 * 8) == param_2) {
          bVar2 = true;
        }
        else {
          uVar3 = uVar3 + 1;
        }
      } while (uVar3 < *(uint *)(param_1 + 0x38));
    }
    if (bVar2) {
LAB_70022b78:
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + uVar3 * 8);
      if (iVar1 != -1) {
        FUN_70023af0(iVar1,1,0);
        *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar3 * 8) = 0xffffffff;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 4 + uVar3 * 8) = 0;
      }
    }
  }
  return;
}


