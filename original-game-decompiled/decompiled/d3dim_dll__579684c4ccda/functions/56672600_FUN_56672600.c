
/* ==== FUN_56672600 @ 56672600 ==== 
 * signature: undefined4 __stdcall FUN_56672600(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 56672600-56672713
 */

undefined4 FUN_56672600(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x96a);
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(param_1 + 0x996) == 0) {
    switch(param_2) {
    case 1:
      (**(code **)(*(int *)(iVar1 + 8) + 0x19c))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a0),0x33,0,param_3);
      break;
    case 2:
      (**(code **)(*(int *)(iVar1 + 8) + 0x1a4))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a8),0x34,param_3,0);
      break;
    case 3:
      break;
    case 4:
      (**(code **)(*(int *)(iVar1 + 8) + 0x8c))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x90),0x11,0,&param_3);
      break;
    case 5:
      (**(code **)(*(int *)(iVar1 + 8) + 0x94))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0x98),0x12,0,&param_3);
      break;
    case 6:
      (**(code **)(*(int *)(iVar1 + 8) + 0x9c))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0xa0),0x13,0,&param_3);
      break;
    case 7:
      (**(code **)(*(int *)(iVar1 + 8) + 0xa4))
                (*(undefined4 *)(*(int *)(iVar1 + 8) + 0xa8),0x14,0,&param_3);
      break;
    default:
      uVar2 = 0x80070057;
    }
    LeaveCriticalSection(DAT_56687464);
    return uVar2;
  }
  LeaveCriticalSection(DAT_56687464);
  return 0x88760302;
}


