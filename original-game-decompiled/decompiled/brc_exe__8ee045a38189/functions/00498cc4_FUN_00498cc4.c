
/* ==== FUN_00498cc4 @ 00498cc4 ==== 
 * signature: undefined __fastcall FUN_00498cc4(undefined4 param_1, ushort param_2)
 * body: 00498cc4-00498d88
 */

void __fastcall FUN_00498cc4(undefined4 param_1,ushort param_2)

{
  undefined4 *in_EAX;
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined2 in_stack_00000016;
  undefined4 *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  ushort in_stack_00000040;
  
  in_EAX[0x1f] = unaff_EBX;
switchD_00498cbd_caseD_1f:
  in_EAX[0x1e] = unaff_EBX;
  goto switchD_00498cbd_caseD_1e;
LAB_00498c2d:
  in_EAX = puVar3;
  if ((short)param_2 >> 7 != 0) {
    iVar2 = (short)(((short)param_2 >> 7) + -1) + 1;
    do {
      *in_EAX = unaff_EBX;
      in_EAX[1] = unaff_EBX;
      in_EAX[2] = unaff_EBX;
      in_EAX[3] = unaff_EBX;
      in_EAX[4] = unaff_EBX;
      in_EAX[5] = unaff_EBX;
      in_EAX[6] = unaff_EBX;
      in_EAX[7] = unaff_EBX;
      in_EAX[8] = unaff_EBX;
      in_EAX[9] = unaff_EBX;
      in_EAX[10] = unaff_EBX;
      in_EAX[0xb] = unaff_EBX;
      in_EAX[0xc] = unaff_EBX;
      in_EAX[0xd] = unaff_EBX;
      in_EAX[0xe] = unaff_EBX;
      in_EAX[0xf] = unaff_EBX;
      in_EAX[0x10] = unaff_EBX;
      in_EAX[0x11] = unaff_EBX;
      in_EAX[0x12] = unaff_EBX;
      in_EAX[0x13] = unaff_EBX;
      in_EAX[0x14] = unaff_EBX;
      in_EAX[0x15] = unaff_EBX;
      in_EAX[0x16] = unaff_EBX;
      in_EAX[0x17] = unaff_EBX;
      in_EAX[0x18] = unaff_EBX;
      in_EAX[0x19] = unaff_EBX;
      in_EAX[0x1a] = unaff_EBX;
      in_EAX[0x1b] = unaff_EBX;
      in_EAX[0x1c] = unaff_EBX;
      in_EAX[0x1d] = unaff_EBX;
      in_EAX[0x1e] = unaff_EBX;
      in_EAX[0x1f] = unaff_EBX;
      in_EAX = in_EAX + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  unaff_ESI = (int)(short)((byte)((char)param_2 >> 2) & 0x1f);
  switch(unaff_ESI) {
  case 0x1e:
switchD_00498cbd_caseD_1e:
    in_EAX[0x1d] = unaff_EBX;
  case 0x1d:
    in_EAX[0x1c] = unaff_EBX;
  case 0x1c:
    in_EAX[0x1b] = unaff_EBX;
  case 0x1b:
    in_EAX[0x1a] = unaff_EBX;
  case 0x1a:
    in_EAX[0x19] = unaff_EBX;
  case 0x19:
    in_EAX[0x18] = unaff_EBX;
  case 0x18:
    in_EAX[0x17] = unaff_EBX;
  case 0x17:
    in_EAX[0x16] = unaff_EBX;
  case 0x16:
    in_EAX[0x15] = unaff_EBX;
  case 0x15:
    in_EAX[0x14] = unaff_EBX;
  case 0x14:
    in_EAX[0x13] = unaff_EBX;
  case 0x13:
    in_EAX[0x12] = unaff_EBX;
  case 0x12:
    in_EAX[0x11] = unaff_EBX;
  case 0x11:
    in_EAX[0x10] = unaff_EBX;
  case 0x10:
    in_EAX[0xf] = unaff_EBX;
  case 0xf:
    in_EAX[0xe] = unaff_EBX;
  case 0xe:
    in_EAX[0xd] = unaff_EBX;
  case 0xd:
    in_EAX[0xc] = unaff_EBX;
  case 0xc:
    in_EAX[0xb] = unaff_EBX;
  case 0xb:
    in_EAX[10] = unaff_EBX;
  case 10:
    in_EAX[9] = unaff_EBX;
  case 9:
    in_EAX[8] = unaff_EBX;
  case 8:
    in_EAX[7] = unaff_EBX;
  case 7:
    in_EAX[6] = unaff_EBX;
  case 6:
    in_EAX[5] = unaff_EBX;
  case 5:
    in_EAX[4] = unaff_EBX;
  case 4:
    in_EAX[3] = unaff_EBX;
  case 3:
    in_EAX[2] = unaff_EBX;
  case 2:
    in_EAX[1] = unaff_EBX;
  case 1:
    *in_EAX = unaff_EBX;
  default:
    uVar1 = param_2 & 3;
    uVar4 = (undefined1)unaff_EBX;
    uVar5 = (undefined1)((uint)unaff_EBX >> 8);
    puVar3 = in_EAX + unaff_ESI;
    do {
      if (uVar1 == 0) goto switchD_00498d3b_default;
      do {
        switch(uVar1) {
        case 7:
          *(undefined1 *)puVar3 = uVar5;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        case 6:
          *(undefined1 *)puVar3 = uVar4;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        case 5:
          *(undefined1 *)puVar3 = uVar5;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        case 4:
          *(undefined1 *)puVar3 = uVar4;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        case 3:
          *(undefined1 *)puVar3 = uVar5;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        case 2:
          *(undefined1 *)puVar3 = uVar4;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        case 1:
          *(undefined1 *)puVar3 = uVar5;
        }
switchD_00498d3b_default:
        while( true ) {
          puVar3 = (undefined4 *)((int)in_stack_0000001c + in_stack_00000020);
          unaff_EBP = unaff_EBP + -1;
          if (unaff_EBP == 0) {
            (**(code **)(in_stack_00000024 + 0x4c))();
            DAT_00808004 = in_stack_00000016;
            return;
          }
          in_stack_0000001c = puVar3;
          if (DAT_00829444 == 0) break;
          FUN_00492950(puVar3,unaff_EBX,param_2);
          param_2 = in_stack_00000040;
        }
        uVar1 = param_2;
      } while ((short)param_2 < 8);
      if (((uint)puVar3 & 3) == 0) goto LAB_00498c2d;
      if ((short)param_2 >> 3 != 0) {
        iVar2 = (int)((short)param_2 >> 3);
        do {
          *(undefined1 *)puVar3 = uVar4;
          *(undefined1 *)((int)puVar3 + 1) = uVar5;
          *(undefined1 *)((int)puVar3 + 2) = uVar4;
          *(undefined1 *)((int)puVar3 + 3) = uVar5;
          *(undefined1 *)(puVar3 + 1) = uVar4;
          *(undefined1 *)((int)puVar3 + 5) = uVar5;
          *(undefined1 *)((int)puVar3 + 6) = uVar4;
          *(undefined1 *)((int)puVar3 + 7) = uVar5;
          puVar3 = puVar3 + 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      uVar1 = param_2 & 7;
    } while( true );
  case 0x1f:
    goto switchD_00498cbd_caseD_1f;
  }
}


