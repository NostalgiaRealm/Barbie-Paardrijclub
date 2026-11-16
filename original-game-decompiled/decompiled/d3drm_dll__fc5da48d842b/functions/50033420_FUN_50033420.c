
/* ==== FUN_50033420 @ 50033420 ==== 
 * signature: undefined4 __cdecl FUN_50033420(int param_1, int param_2, int param_3, int param_4)
 * body: 50033420-50033534
 */

undefined4 __cdecl FUN_50033420(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int local_18 [6];
  
  iVar5 = *(int *)(param_2 + 0x10);
  if (iVar5 != 0) {
    piVar1 = local_18;
    piVar2 = (int *)(param_3 + 0x14);
    pcVar3 = (char *)(*(int *)(param_2 + 8) + 4);
    do {
      if (*pcVar3 == '&') {
        iVar4 = *piVar2 + param_4 + 4;
      }
      else {
        iVar4 = *(int *)(*piVar2 + param_4);
      }
      *piVar1 = iVar4;
      piVar2 = piVar2 + 1;
      piVar1 = piVar1 + 1;
      pcVar3 = pcVar3 + 9;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  do {
    if (param_1 == 0) {
      return 0;
    }
    switch(*(undefined4 *)(param_2 + 0x10)) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    default:
      goto switchD_50033484_default;
    }
    local_18[0] = (**(code **)(param_2 + 0x18))();
switchD_50033484_default:
    if (local_18[0] != 0) {
      return DAT_50051afc;
    }
    param_1 = *(int *)(param_1 + 4);
  } while( true );
}


