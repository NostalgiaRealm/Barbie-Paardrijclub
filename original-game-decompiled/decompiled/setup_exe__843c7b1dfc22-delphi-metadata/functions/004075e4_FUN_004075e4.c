
/* ==== FUN_004075e4 @ 004075e4 ==== 
 * signature: int __register FUN_004075e4(int * param_1, int param_2)
 * body: 004075e4-00407641;0040767a-00407b5a
 */

int FUN_004075e4(int *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int local_8;
  
  if (((param_1 == (int *)0x0) || (param_1[7] == 0)) || (*param_1 == 0)) {
    return -2;
  }
  iVar3 = -5;
  if (param_2 != 4) {
    iVar3 = 0;
  }
  local_8 = -5;
  do {
    switch(*(undefined4 *)param_1[7]) {
    case 0:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      bVar1 = *pbVar2;
      *(uint *)(param_1[7] + 4) = (uint)bVar1;
      if ((bVar1 & 0xf) != 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_unknown_compression_method_0040d162;
        *(undefined4 *)(param_1[7] + 4) = 5;
        local_8 = iVar3;
        break;
      }
      if (*(uint *)(param_1[7] + 0x10) < (*(uint *)(param_1[7] + 4) >> 4) + 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_invalid_window_size_0040d17d;
        *(undefined4 *)(param_1[7] + 4) = 5;
        local_8 = iVar3;
        break;
      }
      *(undefined4 *)param_1[7] = 1;
      local_8 = iVar3;
    case 1:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      if ((*(int *)(param_1[7] + 4) * 0x100 + (uint)*pbVar2) % 0x1f == 0) {
        if ((*pbVar2 & 0x20) != 0) {
          *(undefined4 *)param_1[7] = 2;
          local_8 = iVar3;
          goto switchD_0040763b_caseD_2;
        }
        *(undefined4 *)param_1[7] = 7;
        local_8 = iVar3;
      }
      else {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_incorrect_header_check_0040d191;
        *(undefined4 *)(param_1[7] + 4) = 5;
        local_8 = iVar3;
      }
      break;
    case 2:
switchD_0040763b_caseD_2:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined4 *)param_1[7] = 3;
      local_8 = iVar3;
switchD_0040763b_caseD_3:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined4 *)param_1[7] = 4;
      local_8 = iVar3;
switchD_0040763b_caseD_4:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined4 *)param_1[7] = 5;
      local_8 = iVar3;
switchD_0040763b_caseD_5:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
      param_1[0xc] = *(int *)(param_1[7] + 8);
      *(undefined4 *)param_1[7] = 6;
      return 2;
    case 3:
      goto switchD_0040763b_caseD_3;
    case 4:
      goto switchD_0040763b_caseD_4;
    case 5:
      goto switchD_0040763b_caseD_5;
    case 6:
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)s_need_dictionary_0040d1a8;
      *(undefined4 *)(param_1[7] + 4) = 0;
      return -2;
    case 7:
      local_8 = FUN_00408938(*(undefined4 **)(param_1[7] + 0x14),param_1,local_8);
      if (local_8 == -3) {
        *(undefined4 *)param_1[7] = 0xd;
        *(undefined4 *)(param_1[7] + 4) = 0;
        local_8 = -3;
      }
      else {
        if (local_8 == 0) {
          local_8 = iVar3;
        }
        if (local_8 != 1) {
          return local_8;
        }
        FUN_00408798(*(int **)(param_1[7] + 0x14),(int)param_1,(int *)(param_1[7] + 4));
        if (*(int *)(param_1[7] + 0xc) == 0) {
          *(undefined4 *)param_1[7] = 8;
          local_8 = iVar3;
          goto switchD_0040763b_caseD_8;
        }
        *(undefined4 *)param_1[7] = 0xc;
        local_8 = iVar3;
      }
      break;
    case 8:
switchD_0040763b_caseD_8:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined4 *)param_1[7] = 9;
      local_8 = iVar3;
switchD_0040763b_caseD_9:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined4 *)param_1[7] = 10;
      local_8 = iVar3;
switchD_0040763b_caseD_a:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined4 *)param_1[7] = 0xb;
      local_8 = iVar3;
switchD_0040763b_caseD_b:
      if (param_1[1] == 0) {
        return local_8;
      }
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      pbVar2 = (byte *)*param_1;
      *param_1 = *param_1 + 1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
      if (*(int *)(param_1[7] + 4) == *(int *)(param_1[7] + 8)) {
        *(undefined4 *)param_1[7] = 0xc;
LAB_00407b57:
        return 1;
      }
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)s_incorrect_data_check_0040d1b8;
      *(undefined4 *)(param_1[7] + 4) = 5;
      local_8 = iVar3;
      break;
    case 9:
      goto switchD_0040763b_caseD_9;
    case 10:
      goto switchD_0040763b_caseD_a;
    case 0xb:
      goto switchD_0040763b_caseD_b;
    case 0xc:
      goto LAB_00407b57;
    case 0xd:
      return -3;
    default:
      return -2;
    }
  } while( true );
}


