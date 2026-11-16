
/* ==== FUN_500369b0 @ 500369b0 ==== 
 * signature: undefined4 __stdcall FUN_500369b0(int * param_1, int * param_2)
 * body: 500369b0-50036a4d
 */

undefined4 FUN_500369b0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if (DAT_5004f848 == 0) {
    *param_1 = 0;
    *param_2 = 0;
    return 0;
  }
  uVar1 = FUN_50010e20(&local_4,DAT_50051af0 << 2);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  iVar3 = 0;
  if (0 < DAT_50051af0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(local_4 + iVar2) = *(undefined4 *)(DAT_50051af8 + iVar2);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_50051af0);
  }
  *param_1 = DAT_50051af0;
  *param_2 = local_4;
  return 0;
}


