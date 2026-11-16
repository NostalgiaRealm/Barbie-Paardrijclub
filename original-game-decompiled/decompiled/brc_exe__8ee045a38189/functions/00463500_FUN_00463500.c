
/* ==== FUN_00463500 @ 00463500 ==== 
 * signature: undefined __fastcall FUN_00463500(int * param_1)
 * body: 00463500-004635a2
 */

void __fastcall FUN_00463500(int *param_1)

{
  int iVar1;
  code *pcVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  
  if (((param_1[0xd] != 0) && ((param_1[8] - param_1[7] & 0xfffffffcU) != 0)) &&
     ((param_1[0xb] - param_1[10] & 0xfffffff8U) != 0)) {
    piVar6 = (int *)param_1[8];
    DVar3 = GetTickCount();
    iVar1 = param_1[0xd];
    DVar4 = GetTickCount();
    if (DVar4 - DVar3 < (uint)(iVar1 * 1000)) {
      pcVar2 = *(code **)(*param_1 + 0x88);
      do {
        piVar6 = piVar6 + -1;
        iVar5 = (*pcVar2)(*(undefined4 *)*piVar6,((undefined4 *)*piVar6)[1]);
        if (iVar5 != param_1[0xb]) {
          (**(code **)(*param_1 + 0x74))(*piVar6,iVar5,*(undefined4 *)(*piVar6 + 4));
          piVar6 = (int *)param_1[8];
        }
        if (piVar6 == (int *)param_1[7]) {
          return;
        }
        DVar4 = GetTickCount();
      } while (DVar4 - DVar3 < (uint)(iVar1 * 1000));
    }
  }
  return;
}


