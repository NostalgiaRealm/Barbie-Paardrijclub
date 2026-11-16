
/* ==== FUN_0049be91 @ 0049be91 ==== 
 * signature: undefined __thiscall FUN_0049be91(void * this)
 * body: 0049be91-0049bf68
 */

void __thiscall FUN_0049be91(void *this)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  short unaff_BP;
  int iVar4;
  int unaff_ESI;
  short unaff_DI;
  short in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  int in_stack_00000028;
  
code_r0x0049be91:
  in_EAX[0x1f] = *(undefined4 *)((int)this + 0x7c);
switchD_0049be8a_caseD_1f:
  in_EAX[0x1e] = *(undefined4 *)((int)this + 0x78);
switchD_0049be8a_caseD_1e:
  in_EAX[0x1d] = *(undefined4 *)((int)this + 0x74);
switchD_0049be8a_caseD_1d:
  in_EAX[0x1c] = *(undefined4 *)((int)this + 0x70);
switchD_0049be8a_caseD_1c:
  in_EAX[0x1b] = *(undefined4 *)((int)this + 0x6c);
switchD_0049be8a_caseD_1b:
  in_EAX[0x1a] = *(undefined4 *)((int)this + 0x68);
switchD_0049be8a_caseD_1a:
  in_EAX[0x19] = *(undefined4 *)((int)this + 100);
switchD_0049be8a_caseD_19:
  in_EAX[0x18] = *(undefined4 *)((int)this + 0x60);
switchD_0049be8a_caseD_18:
  in_EAX[0x17] = *(undefined4 *)((int)this + 0x5c);
switchD_0049be8a_caseD_17:
  in_EAX[0x16] = *(undefined4 *)((int)this + 0x58);
switchD_0049be8a_caseD_16:
  in_EAX[0x15] = *(undefined4 *)((int)this + 0x54);
switchD_0049be8a_caseD_15:
  in_EAX[0x14] = *(undefined4 *)((int)this + 0x50);
switchD_0049be8a_caseD_14:
  in_EAX[0x13] = *(undefined4 *)((int)this + 0x4c);
switchD_0049be8a_caseD_13:
  in_EAX[0x12] = *(undefined4 *)((int)this + 0x48);
switchD_0049be8a_caseD_12:
  in_EAX[0x11] = *(undefined4 *)((int)this + 0x44);
switchD_0049be8a_caseD_11:
  in_EAX[0x10] = *(undefined4 *)((int)this + 0x40);
switchD_0049be8a_caseD_10:
  in_EAX[0xf] = *(undefined4 *)((int)this + 0x3c);
switchD_0049be8a_caseD_f:
  in_EAX[0xe] = *(undefined4 *)((int)this + 0x38);
switchD_0049be8a_caseD_e:
  in_EAX[0xd] = *(undefined4 *)((int)this + 0x34);
switchD_0049be8a_caseD_d:
  in_EAX[0xc] = *(undefined4 *)((int)this + 0x30);
switchD_0049be8a_caseD_c:
  in_EAX[0xb] = *(undefined4 *)((int)this + 0x2c);
switchD_0049be8a_caseD_b:
  in_EAX[10] = *(undefined4 *)((int)this + 0x28);
switchD_0049be8a_caseD_a:
  in_EAX[9] = *(undefined4 *)((int)this + 0x24);
switchD_0049be8a_caseD_9:
  in_EAX[8] = *(undefined4 *)((int)this + 0x20);
switchD_0049be8a_caseD_8:
  in_EAX[7] = *(undefined4 *)((int)this + 0x1c);
switchD_0049be8a_caseD_7:
  in_EAX[6] = *(undefined4 *)((int)this + 0x18);
switchD_0049be8a_caseD_6:
  in_EAX[5] = *(undefined4 *)((int)this + 0x14);
switchD_0049be8a_caseD_5:
  in_EAX[4] = *(undefined4 *)((int)this + 0x10);
switchD_0049be8a_caseD_4:
  in_EAX[3] = *(undefined4 *)((int)this + 0xc);
switchD_0049be8a_caseD_3:
  in_EAX[2] = *(undefined4 *)((int)this + 8);
switchD_0049be8a_caseD_2:
  in_EAX[1] = *(undefined4 *)((int)this + 4);
  goto switchD_0049be8a_caseD_1;
  do {
    unaff_ESI = (int)unaff_BP;
    switch(unaff_ESI) {
    case 1:
switchD_0049be8a_caseD_1:
      *in_EAX = *(undefined4 *)this;
    default:
      puVar1 = in_EAX + unaff_ESI;
      puVar3 = (undefined4 *)((int)this + unaff_ESI * 4);
      switch(unaff_EBX) {
      case 7:
        *(undefined1 *)((int)puVar1 + 6) = *(undefined1 *)((int)puVar3 + 6);
      case 6:
        *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)((int)puVar3 + 5);
      case 5:
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar3 + 1);
      case 4:
        *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)((int)puVar3 + 3);
      case 3:
        *(undefined1 *)((int)puVar1 + 2) = *(undefined1 *)((int)puVar3 + 2);
      case 2:
        *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)puVar3 + 1);
      case 1:
        *(undefined1 *)puVar1 = *(undefined1 *)puVar3;
      }
      puVar3 = (undefined4 *)((int)puVar3 + in_stack_00000024);
      puVar1 = (undefined4 *)((int)puVar1 + in_stack_00000028);
      in_stack_0000001c = in_stack_0000001c + -1;
      if (in_stack_0000001c == 0) {
        return;
      }
      in_EAX = puVar1;
      this = puVar3;
      if (unaff_DI != 0) {
        iVar4 = (int)unaff_DI;
        puVar2 = puVar3;
        do {
          this = puVar2 + 0x20;
          *in_EAX = *puVar2;
          in_EAX[1] = *(undefined4 *)((int)in_EAX + (int)((int)puVar3 + (4 - (int)puVar1)));
          in_EAX[2] = puVar2[2];
          in_EAX[3] = puVar2[3];
          in_EAX[4] = puVar2[4];
          in_EAX[5] = puVar2[5];
          in_EAX[6] = puVar2[6];
          in_EAX[7] = puVar2[7];
          in_EAX[8] = puVar2[8];
          in_EAX[9] = puVar2[9];
          in_EAX[10] = puVar2[10];
          in_EAX[0xb] = puVar2[0xb];
          in_EAX[0xc] = puVar2[0xc];
          in_EAX[0xd] = puVar2[0xd];
          in_EAX[0xe] = puVar2[0xe];
          in_EAX[0xf] = puVar2[0xf];
          in_EAX[0x10] = puVar2[0x10];
          in_EAX[0x11] = puVar2[0x11];
          in_EAX[0x12] = puVar2[0x12];
          in_EAX[0x13] = puVar2[0x13];
          in_EAX[0x14] = puVar2[0x14];
          in_EAX[0x15] = puVar2[0x15];
          in_EAX[0x16] = puVar2[0x16];
          in_EAX[0x17] = puVar2[0x17];
          in_EAX[0x18] = puVar2[0x18];
          in_EAX[0x19] = puVar2[0x19];
          in_EAX[0x1a] = puVar2[0x1a];
          in_EAX[0x1b] = puVar2[0x1b];
          in_EAX[0x1c] = puVar2[0x1c];
          in_EAX[0x1d] = puVar2[0x1d];
          in_EAX[0x1e] = puVar2[0x1e];
          in_EAX[0x1f] = puVar2[0x1f];
          in_EAX = in_EAX + 0x20;
          iVar4 = iVar4 + -1;
          puVar2 = this;
          unaff_BP = in_stack_00000018;
        } while (iVar4 != 0);
      }
      break;
    case 2:
      goto switchD_0049be8a_caseD_2;
    case 3:
      goto switchD_0049be8a_caseD_3;
    case 4:
      goto switchD_0049be8a_caseD_4;
    case 5:
      goto switchD_0049be8a_caseD_5;
    case 6:
      goto switchD_0049be8a_caseD_6;
    case 7:
      goto switchD_0049be8a_caseD_7;
    case 8:
      goto switchD_0049be8a_caseD_8;
    case 9:
      goto switchD_0049be8a_caseD_9;
    case 10:
      goto switchD_0049be8a_caseD_a;
    case 0xb:
      goto switchD_0049be8a_caseD_b;
    case 0xc:
      goto switchD_0049be8a_caseD_c;
    case 0xd:
      goto switchD_0049be8a_caseD_d;
    case 0xe:
      goto switchD_0049be8a_caseD_e;
    case 0xf:
      goto switchD_0049be8a_caseD_f;
    case 0x10:
      goto switchD_0049be8a_caseD_10;
    case 0x11:
      goto switchD_0049be8a_caseD_11;
    case 0x12:
      goto switchD_0049be8a_caseD_12;
    case 0x13:
      goto switchD_0049be8a_caseD_13;
    case 0x14:
      goto switchD_0049be8a_caseD_14;
    case 0x15:
      goto switchD_0049be8a_caseD_15;
    case 0x16:
      goto switchD_0049be8a_caseD_16;
    case 0x17:
      goto switchD_0049be8a_caseD_17;
    case 0x18:
      goto switchD_0049be8a_caseD_18;
    case 0x19:
      goto switchD_0049be8a_caseD_19;
    case 0x1a:
      goto switchD_0049be8a_caseD_1a;
    case 0x1b:
      goto switchD_0049be8a_caseD_1b;
    case 0x1c:
      goto switchD_0049be8a_caseD_1c;
    case 0x1d:
      goto switchD_0049be8a_caseD_1d;
    case 0x1e:
      goto switchD_0049be8a_caseD_1e;
    case 0x1f:
      goto switchD_0049be8a_caseD_1f;
    case 0x20:
      goto code_r0x0049be91;
    }
  } while( true );
}


