
/* ==== FUN_20001910 @ 20001910 ==== 
 * signature: undefined4 __stdcall FUN_20001910(undefined4 param_1, int param_2)
 * body: 20001910-200019bf
 */

undefined4 FUN_20001910(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc));
  if (*(int *)(param_2 + 0x18) < *(int *)(param_2 + 0x14)) {
    do {
      switch(*pbVar3) {
      case 1:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
      case 2:
        break;
      default:
        goto switchD_20001934_default;
      }
      (**(code **)(pbVar3 + 1))();
switchD_20001934_default:
      iVar1 = *(int *)(param_2 + 0x18) + 5 + (uint)*pbVar3 * 4;
      *(int *)(param_2 + 0x18) = iVar1;
      iVar2 = *(int *)(param_2 + 0xc) + 5 + (uint)*pbVar3 * 4;
      *(int *)(param_2 + 0xc) = iVar2;
      pbVar3 = pbVar3 + (uint)*pbVar3 * 4 + 5;
      if (*(int *)(param_2 + 0x14) <= iVar2) {
        *(undefined4 *)(param_2 + 0xc) = 0;
        pbVar3 = *(byte **)(param_2 + 4);
      }
    } while (iVar1 < *(int *)(param_2 + 0x14));
  }
  return 0;
}


