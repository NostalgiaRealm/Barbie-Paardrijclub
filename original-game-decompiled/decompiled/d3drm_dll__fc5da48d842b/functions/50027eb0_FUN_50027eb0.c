
/* ==== FUN_50027eb0 @ 50027eb0 ==== 
 * signature: uint __stdcall FUN_50027eb0(int param_1, int param_2)
 * body: 50027eb0-50027f8f
 */

uint FUN_50027eb0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (0 < param_2) {
    iVar4 = 0;
    if (0 < *(int *)(local_4 + 0x80)) {
      iVar3 = 0;
      do {
        iVar2 = FUN_50024720(*(int *)(*(int *)(local_4 + 0x88) + iVar3),param_2);
        if (iVar2 != 0) {
          iVar3 = iVar4;
          if (0 < iVar4) {
            do {
              FUN_50024720(*(int *)(*(int *)(local_4 + 0x88) + iVar4 * 4),*(int *)(local_4 + 0x9c));
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          return DAT_50051afc;
        }
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(local_4 + 0x80));
    }
    *(int *)(local_4 + 0x9c) = param_2;
    *(undefined4 *)(local_4 + 0x98) = 0;
    return 0;
  }
  uVar1 = FUN_500134b0(0x88760316);
  return uVar1;
}


