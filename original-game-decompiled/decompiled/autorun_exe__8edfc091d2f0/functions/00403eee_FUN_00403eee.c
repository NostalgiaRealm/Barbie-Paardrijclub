
/* ==== FUN_00403eee @ 00403eee ==== 
 * signature: undefined4 __fastcall FUN_00403eee(uint param_1, uint * param_2)
 * body: 00403eee-00403f47;00403f50-00403f89
 */

undefined4 __fastcall FUN_00403eee(uint param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint in_EAX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  int in_stack_00000510;
  uint in_stack_00000550;
  int in_stack_00000558;
  int in_stack_0000055c;
  int in_stack_00000568;
  uint in_stack_0000056c;
  int *in_stack_00000570;
  uint in_stack_00000574;
  int in_stack_0000057c;
  uint in_stack_00000584;
  uint in_stack_00000588;
  int in_stack_0000058c;
  int in_stack_000005b4;
  uint in_stack_000005b8;
  int in_stack_000005bc;
  int in_stack_000005c0;
  
LAB_00403ef0:
  uVar5 = *param_2;
  param_2 = param_2 + 1;
  in_stack_00000550 =
       in_stack_00000550 & 0xffff0000 |
       (uint)*(ushort *)(in_stack_000005bc + uVar5 * 2 + unaff_EBX * -2);
  uVar5 = in_EAX & 0xffffff00 |
          (uint)(byte)*(undefined2 *)(in_stack_000005c0 + param_1 * 2 + unaff_EBX * -2);
LAB_00403d2d:
  do {
    for (uVar7 = unaff_ESI >> ((byte)unaff_EBP & 0x1f); uVar7 < in_stack_00000588;
        uVar7 = uVar7 + (1 << ((byte)in_stack_00000574 & 0x1f))) {
      *(uint *)(in_stack_00000584 + uVar7 * 8) = uVar5;
      *(uint *)(in_stack_00000584 + 4 + uVar7 * 8) = in_stack_00000550;
    }
    uVar4 = 1 << ((char)in_stack_00000568 - 1U & 0x1f);
    uVar7 = uVar4 & unaff_ESI;
    while (uVar7 != 0) {
      unaff_ESI = unaff_ESI ^ uVar4;
      uVar4 = uVar4 >> 1;
      uVar7 = unaff_ESI & uVar4;
    }
    unaff_ESI = unaff_ESI ^ uVar4;
    if (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & unaff_ESI) !=
        *(uint *)(&stack0x0000004c + in_stack_0000057c * 4)) {
      do {
        unaff_EBP = unaff_EBP - in_stack_0000056c;
        in_stack_0000057c = in_stack_0000057c + -1;
      } while (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & unaff_ESI) !=
               *(uint *)(&stack0x0000004c + in_stack_0000057c * 4));
    }
    in_stack_0000055c = in_stack_0000055c + -1;
    if (in_stack_0000055c == -1) {
      do {
        in_stack_00000568 = in_stack_00000568 + 1;
        if (in_stack_00000558 < in_stack_00000568) {
          if ((in_stack_0000058c != 0) && (in_stack_00000558 != 0)) {
            return 0xfffffffc;
          }
          return 0;
        }
        in_stack_0000055c = *(int *)(&stack0x00000008 + in_stack_00000568 * 4) + -1;
      } while (*(int *)(&stack0x00000008 + in_stack_00000568 * 4) == 0);
    }
    if ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568) {
      do {
        unaff_EBP = unaff_EBP + in_stack_0000056c;
        in_stack_0000057c = in_stack_0000057c + 1;
        uVar7 = in_stack_00000558 - unaff_EBP;
        if (in_stack_0000056c < uVar7) {
          uVar7 = in_stack_0000056c;
        }
        in_stack_00000574 = in_stack_00000568 - unaff_EBP;
        uVar2 = 1 << ((byte)in_stack_00000574 & 0x1f);
        uVar4 = in_stack_00000574;
        if (in_stack_0000055c + 1U < uVar2) {
          iVar6 = uVar2 - (in_stack_0000055c + 1);
          piVar3 = (int *)(&stack0x00000008 + in_stack_00000568 * 4);
          while (uVar4 = uVar4 + 1, uVar4 < uVar7) {
            puVar1 = (uint *)(piVar3 + 1);
            piVar3 = piVar3 + 1;
            if ((uint)(iVar6 * 2) <= *puVar1) break;
            iVar6 = iVar6 * 2 - *piVar3;
          }
        }
        in_stack_00000588 = 1 << ((byte)uVar4 & 0x1f);
        iVar6 = FUN_004024c0(in_stack_00000588 * 8 + 8);
        if (iVar6 == 0) {
          if (in_stack_0000057c != 0) {
            FUN_00403fd0(in_stack_00000510);
          }
          return 0xfffffffa;
        }
        *in_stack_00000570 = iVar6 + 8;
        *(undefined4 *)(iVar6 + 4) = 0;
        in_stack_00000570 = (int *)(iVar6 + 4);
        in_stack_00000584 = iVar6 + 8;
        *(uint *)(&stack0x00000510 + in_stack_0000057c * 4) = in_stack_00000584;
        if (in_stack_0000057c != 0) {
          uVar5 = uVar5 & 0xffff0000 | (in_stack_0000056c & 0xff) << 8 | uVar4 + 0x10 & 0xff;
          *(uint *)(&stack0x0000004c + in_stack_0000057c * 4) = unaff_ESI;
          iVar6 = *(int *)(&stack0x0000050c + in_stack_0000057c * 4);
          uVar7 = unaff_ESI >> ((char)unaff_EBP - (char)in_stack_0000056c & 0x1fU);
          *(uint *)(iVar6 + uVar7 * 8) = uVar5;
          *(uint *)(iVar6 + 4 + uVar7 * 8) = in_stack_00000584;
          in_stack_00000550 = in_stack_00000584;
        }
      } while ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568);
    }
    else {
      in_stack_00000574 = in_stack_00000568 - unaff_EBP;
    }
    uVar7 = (in_stack_00000574 & 0xff) << 8;
    in_EAX = uVar7 | uVar5 & 0xffff00ff;
    if (&stack0x00000090 + in_stack_000005b4 * 4 <= param_2) {
      uVar5 = uVar7 | uVar5 & 0xffff0000 | 99;
      goto LAB_00403d2d;
    }
    param_1 = *param_2;
    unaff_EBX = in_stack_000005b8;
    if (in_stack_000005b8 <= param_1) goto LAB_00403ef0;
    if (param_1 < 0x100) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0xf;
    }
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar5 = uVar7 | uVar5 & 0xffff0000 | uVar4;
    in_stack_00000550 = in_stack_00000550 & 0xffff0000 | (uint)(ushort)uVar2;
  } while( true );
}


