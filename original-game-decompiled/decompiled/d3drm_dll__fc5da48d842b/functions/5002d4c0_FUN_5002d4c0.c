
/* ==== FUN_5002d4c0 @ 5002d4c0 ==== 
 * signature: undefined4 __cdecl FUN_5002d4c0(int * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 5002d4c0-5002d5d2
 */

undefined4 __cdecl FUN_5002d4c0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = FUN_50014360(&local_4,(int *)&PTR_PTR_5004f8c8);
  if (iVar1 != 0) {
    return DAT_50051afc;
  }
  *(int *)(local_4 + 0x94) = param_2;
  *(int *)(local_4 + 0x98) = param_3;
  iVar1 = 0;
  if (1 < param_2) {
    do {
      iVar1 = iVar1 + 1;
    } while (1 << ((byte)iVar1 & 0x1f) < param_2);
  }
  iVar2 = 0;
  *(int *)(local_4 + 0xa0) = 0x14 - iVar1;
  *(int *)(local_4 + 0xa8) = iVar1;
  if (1 < param_3) {
    do {
      iVar2 = iVar2 + 1;
    } while (1 << ((byte)iVar2 & 0x1f) < param_3);
  }
  *(int *)(local_4 + 0xa4) = 0x14 - iVar2;
  if ((1 << ((byte)iVar1 & 0x1f) != param_2) || (1 << ((byte)iVar2 & 0x1f) != param_3)) {
    *(undefined4 *)(local_4 + 0xa8) = 0xffffffff;
  }
  *(undefined4 *)(local_4 + 0xac) = DAT_5004f8c0;
  *(undefined4 *)(local_4 + 0xb0) = DAT_5004f8c4;
  *(undefined4 *)(local_4 + 200) = param_4;
  *(undefined4 *)(local_4 + 0x9c) = *(undefined4 *)(local_4 + 200);
  *param_1 = local_4;
  return 0;
}


