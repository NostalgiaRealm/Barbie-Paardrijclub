
/* ==== FUN_004875e0 @ 004875e0 ==== 
 * signature: undefined __cdecl FUN_004875e0(int * param_1, short param_2, short param_3, int param_4, uint param_5)
 * body: 004875e0-004879aa
 */

void __cdecl FUN_004875e0(int *param_1,short param_2,short param_3,int param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int *local_10;
  int local_c;
  int local_8;
  
  local_8 = (int)param_2;
  param_1 = (int *)((int)(param_1 + 2) + param_1[2] + 4 + local_8 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_0048760f:
  _param_2 = param_4;
  do {
    param_1 = (int *)((int)param_1 + *param_1 + 4);
    switch((short)*param_1) {
    case 0:
      _param_2 = _param_2 + *(short *)((int)param_1 + 2);
      param_1 = param_1 + 1;
      break;
    case 1:
      uVar3 = param_1[1];
      iVar2 = 0xf - param_5;
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        uVar6 = param_5 & 0xffff;
        local_10 = (int *)((ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1);
        pbVar4 = (byte *)(_param_2 + 2);
        do {
          pbVar4[-2] = (byte)((pbVar4[-2] * uVar6 + ((uVar3 & 0xff) * iVar2 & 0xffff)) / 0xf);
          pbVar4[-1] = (byte)((pbVar4[-1] * uVar6 + ((uVar3 >> 8 & 0xff) * iVar2 & 0xffff)) / 0xf);
          *pbVar4 = (byte)((*pbVar4 * uVar6 + ((uVar3 >> 0x10 & 0xff) * iVar2 & 0xffff)) / 0xf);
          local_10 = (int *)((int)local_10 + -1);
          pbVar4 = pbVar4 + 4;
        } while (local_10 != (int *)0x0);
      }
      _param_2 = _param_2 + *(short *)((int)param_1 + 2);
      param_1 = param_1 + 2;
      break;
    case 2:
      uVar1 = *(ushort *)((int)param_1 + 2) >> 2;
      if (uVar1 != 0) {
        uVar3 = param_5 & 0xffff;
        uVar6 = 0xf - param_5 & 0xffff;
        local_10 = (int *)((ushort)(uVar1 - 1) + 1);
        pbVar4 = (byte *)(_param_2 + 2);
        pbVar5 = (byte *)((int)param_1 + 6);
        do {
          pbVar4[-2] = (byte)((pbVar5[-2] * uVar6 + pbVar4[-2] * uVar3) / 0xf);
          pbVar4[-1] = (byte)((pbVar5[-1] * uVar6 + pbVar4[-1] * uVar3) / 0xf);
          *pbVar4 = (byte)((*pbVar5 * uVar6 + *pbVar4 * uVar3) / 0xf);
          local_10 = (int *)((int)local_10 + -1);
          pbVar4 = pbVar4 + 4;
          pbVar5 = pbVar5 + 4;
        } while (local_10 != (int *)0x0);
      }
      _param_2 = _param_2 + *(short *)((int)param_1 + 2);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) + 4);
      break;
    case 3:
      local_10 = param_1 + param_1[1] + 2;
      if (*(ushort *)((int)param_1 + 2) >> 2 != 0) {
        local_c = (ushort)((*(ushort *)((int)param_1 + 2) >> 2) - 1) + 1;
        pbVar4 = (byte *)((int)param_1 + 10);
        pbVar5 = (byte *)(_param_2 + 2);
        do {
          if (*local_10 == 0) {
            uVar6 = param_5 & 0xffff;
            uVar3 = 0xf - param_5 & 0xffff;
            pbVar5[-2] = (byte)((pbVar4[-2] * uVar3 + pbVar5[-2] * uVar6) / 0xf);
            pbVar5[-1] = (byte)((pbVar4[-1] * uVar3 + pbVar5[-1] * uVar6) / 0xf);
            *pbVar5 = (byte)((*pbVar4 * uVar3 + *pbVar5 * uVar6) / 0xf);
          }
          pbVar4 = pbVar4 + 4;
          pbVar5 = pbVar5 + 4;
          local_10 = local_10 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      _param_2 = _param_2 + *(short *)((int)param_1 + 2);
      param_1 = (int *)((int)param_1 + *(short *)((int)param_1 + 2) * 2 + 8);
      break;
    case 4:
      goto switchD_0048762d_caseD_4;
    }
  } while( true );
switchD_0048762d_caseD_4:
  param_1 = (int *)((int)param_1 + 2);
  param_4 = param_4 + param_3;
  local_8 = local_8 + -1;
  if (local_8 == 0) {
    return;
  }
  goto LAB_0048760f;
}


