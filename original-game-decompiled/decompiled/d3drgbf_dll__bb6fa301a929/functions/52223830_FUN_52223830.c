
/* ==== FUN_52223830 @ 52223830 ==== 
 * signature: undefined __cdecl FUN_52223830(int param_1, int param_2, int param_3)
 * body: 52223830-522239d9
 */

void __cdecl FUN_52223830(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xa8);
  if (0 < param_3) {
    piVar6 = (int *)(param_2 + 4);
    do {
      uVar3 = piVar6[-1];
      cVar5 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x54 + param_1) & 1 << (cVar5 - 1U & 0x1f))
            == 0) {
          switch(uVar3) {
          case 1:
            iVar4 = *piVar6;
            *(int *)(iVar2 + 0x98) = iVar4;
            (**(code **)(*(int *)(param_1 + 8) + 0x19c))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1a0),0x33,0,iVar4);
            break;
          case 2:
            *(int *)(iVar2 + 0xa0) = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x1a4))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1a8),0x34,*piVar6,0);
            break;
          case 3:
            *(int *)(iVar2 + 0x9c) = *piVar6;
            break;
          case 4:
            local_4 = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x8c))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x90),0x11,0,&local_4);
            break;
          case 5:
            local_c = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x94))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x98),0x12,0,&local_c);
            break;
          case 6:
            local_c = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x9c))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0xa0),0x13,0,&local_c);
            break;
          case 7:
            local_c = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0xa4))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8),0x14,0,&local_c);
            break;
          default:
            goto switchD_522238db_default;
          }
        }
      }
      else if (*piVar6 == 0) {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x54 + param_1);
        *puVar1 = *puVar1 & ~(1 << (cVar5 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x54 + param_1);
        *puVar1 = *puVar1 | 1 << (cVar5 - 1U & 0x1f);
      }
      piVar6 = piVar6 + 2;
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
switchD_522238db_default:
  return;
}


