
/* ==== FUN_0049bf69 @ 0049bf69 ==== 
 * signature: undefined __thiscall FUN_0049bf69(void * this)
 * body: 0049bf69-0049bfb0
 */

void __thiscall FUN_0049bf69(void *this)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  short unaff_BP;
  int iVar6;
  short unaff_DI;
  short in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  
code_r0x0049bf69:
  *(undefined1 *)((int)in_EAX + 6) = *(undefined1 *)((int)this + 6);
LAB_0049bf6f:
  *(undefined1 *)((int)in_EAX + 5) = *(undefined1 *)((int)this + 5);
LAB_0049bf75:
  *(undefined1 *)(in_EAX + 1) = *(undefined1 *)((int)this + 4);
LAB_0049bf7b:
  *(undefined1 *)((int)in_EAX + 3) = *(undefined1 *)((int)this + 3);
switchD_0049bf62_caseD_3:
  *(undefined1 *)((int)in_EAX + 2) = *(undefined1 *)((int)this + 2);
switchD_0049bf62_caseD_2:
  *(undefined1 *)((int)in_EAX + 1) = *(undefined1 *)((int)this + 1);
  goto switchD_0049bf62_caseD_1;
  do {
    in_EAX = puVar1 + iVar6;
    this = puVar4 + iVar6;
    switch(unaff_EBX) {
    case 1:
switchD_0049bf62_caseD_1:
      *(undefined1 *)in_EAX = *(undefined1 *)this;
    default:
      puVar5 = (undefined4 *)((int)this + in_stack_00000024);
      puVar2 = (undefined4 *)((int)in_EAX + in_stack_00000028);
      in_stack_0000001c = in_stack_0000001c + -1;
      if (in_stack_0000001c == 0) {
        return;
      }
      puVar1 = puVar2;
      puVar4 = puVar5;
      if (unaff_DI != 0) {
        iVar6 = (int)unaff_DI;
        puVar3 = puVar5;
        do {
          puVar4 = puVar3 + 0x20;
          *puVar1 = *puVar3;
          puVar1[1] = *(undefined4 *)((int)puVar1 + (int)((int)puVar5 + (4 - (int)puVar2)));
          puVar1[2] = puVar3[2];
          puVar1[3] = puVar3[3];
          puVar1[4] = puVar3[4];
          puVar1[5] = puVar3[5];
          puVar1[6] = puVar3[6];
          puVar1[7] = puVar3[7];
          puVar1[8] = puVar3[8];
          puVar1[9] = puVar3[9];
          puVar1[10] = puVar3[10];
          puVar1[0xb] = puVar3[0xb];
          puVar1[0xc] = puVar3[0xc];
          puVar1[0xd] = puVar3[0xd];
          puVar1[0xe] = puVar3[0xe];
          puVar1[0xf] = puVar3[0xf];
          puVar1[0x10] = puVar3[0x10];
          puVar1[0x11] = puVar3[0x11];
          puVar1[0x12] = puVar3[0x12];
          puVar1[0x13] = puVar3[0x13];
          puVar1[0x14] = puVar3[0x14];
          puVar1[0x15] = puVar3[0x15];
          puVar1[0x16] = puVar3[0x16];
          puVar1[0x17] = puVar3[0x17];
          puVar1[0x18] = puVar3[0x18];
          puVar1[0x19] = puVar3[0x19];
          puVar1[0x1a] = puVar3[0x1a];
          puVar1[0x1b] = puVar3[0x1b];
          puVar1[0x1c] = puVar3[0x1c];
          puVar1[0x1d] = puVar3[0x1d];
          puVar1[0x1e] = puVar3[0x1e];
          puVar1[0x1f] = puVar3[0x1f];
          puVar1 = puVar1 + 0x20;
          iVar6 = iVar6 + -1;
          puVar3 = puVar4;
          unaff_BP = in_stack_00000018;
        } while (iVar6 != 0);
      }
      iVar6 = (int)unaff_BP;
      switch(iVar6) {
      case 0x20:
        puVar1[0x1f] = puVar4[0x1f];
      case 0x1f:
        puVar1[0x1e] = puVar4[0x1e];
      case 0x1e:
        puVar1[0x1d] = puVar4[0x1d];
      case 0x1d:
        puVar1[0x1c] = puVar4[0x1c];
      case 0x1c:
        puVar1[0x1b] = puVar4[0x1b];
      case 0x1b:
        puVar1[0x1a] = puVar4[0x1a];
      case 0x1a:
        puVar1[0x19] = puVar4[0x19];
      case 0x19:
        puVar1[0x18] = puVar4[0x18];
      case 0x18:
        puVar1[0x17] = puVar4[0x17];
      case 0x17:
        puVar1[0x16] = puVar4[0x16];
      case 0x16:
        puVar1[0x15] = puVar4[0x15];
      case 0x15:
        puVar1[0x14] = puVar4[0x14];
      case 0x14:
        puVar1[0x13] = puVar4[0x13];
      case 0x13:
        puVar1[0x12] = puVar4[0x12];
      case 0x12:
        puVar1[0x11] = puVar4[0x11];
      case 0x11:
        puVar1[0x10] = puVar4[0x10];
      case 0x10:
        puVar1[0xf] = puVar4[0xf];
      case 0xf:
        puVar1[0xe] = puVar4[0xe];
      case 0xe:
        puVar1[0xd] = puVar4[0xd];
      case 0xd:
        puVar1[0xc] = puVar4[0xc];
      case 0xc:
        puVar1[0xb] = puVar4[0xb];
      case 0xb:
        puVar1[10] = puVar4[10];
      case 10:
        puVar1[9] = puVar4[9];
      case 9:
        puVar1[8] = puVar4[8];
      case 8:
        puVar1[7] = puVar4[7];
      case 7:
        puVar1[6] = puVar4[6];
      case 6:
        puVar1[5] = puVar4[5];
      case 5:
        puVar1[4] = puVar4[4];
      case 4:
        puVar1[3] = puVar4[3];
      case 3:
        puVar1[2] = puVar4[2];
      case 2:
        puVar1[1] = puVar4[1];
      case 1:
        *puVar1 = *puVar4;
      }
      break;
    case 2:
      goto switchD_0049bf62_caseD_2;
    case 3:
      goto switchD_0049bf62_caseD_3;
    case 4:
      goto LAB_0049bf7b;
    case 5:
      goto LAB_0049bf75;
    case 6:
      goto LAB_0049bf6f;
    case 7:
      goto code_r0x0049bf69;
    }
  } while( true );
}


