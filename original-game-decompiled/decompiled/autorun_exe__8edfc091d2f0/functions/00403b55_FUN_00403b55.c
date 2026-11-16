
/* ==== FUN_00403b55 @ 00403b55 ==== 
 * signature: undefined4 __stdcall FUN_00403b55(void)
 * body: 00403b55-00403e89;00403e90-00403ead
 */

undefined4 FUN_00403b55(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint in_EAX;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_EBP;
  uint uVar10;
  int in_stack_00000510;
  uint in_stack_00000550;
  uint in_stack_00000554;
  int in_stack_00000558;
  int in_stack_0000055c;
  uint in_stack_00000560;
  uint in_stack_00000564;
  int in_stack_00000568;
  uint in_stack_0000056c;
  int *in_stack_00000570;
  int in_stack_0000057c;
  uint *in_stack_00000580;
  int in_stack_0000058c;
  int in_stack_000005b4;
  uint in_stack_000005b8;
  int in_stack_000005bc;
  int in_stack_000005c0;
  
  do {
    uVar7 = in_stack_00000568 - unaff_EBP;
    uVar4 = 1 << ((byte)uVar7 & 0x1f);
    uVar10 = uVar7;
    if (in_stack_0000055c + 1U < uVar4) {
      iVar8 = uVar4 - (in_stack_0000055c + 1);
      piVar5 = (int *)(&stack0x00000008 + in_stack_00000568 * 4);
      while (uVar10 = uVar10 + 1, uVar10 < in_EAX) {
        puVar1 = (uint *)(piVar5 + 1);
        piVar5 = piVar5 + 1;
        if ((uint)(iVar8 * 2) <= *puVar1) break;
        iVar8 = iVar8 * 2 - *piVar5;
      }
    }
    uVar4 = 1 << ((byte)uVar10 & 0x1f);
    iVar8 = FUN_004024c0(uVar4 * 8 + 8);
    if (iVar8 == 0) {
      if (in_stack_0000057c != 0) {
        FUN_00403fd0(in_stack_00000510);
      }
      return 0xfffffffa;
    }
    *in_stack_00000570 = iVar8 + 8;
    *(undefined4 *)(iVar8 + 4) = 0;
    in_stack_00000570 = (int *)(iVar8 + 4);
    uVar6 = iVar8 + 8;
    *(uint *)(&stack0x00000510 + in_stack_0000057c * 4) = uVar6;
    if (in_stack_0000057c != 0) {
      in_stack_00000564 =
           in_stack_00000564 & 0xffff0000 | (in_stack_0000056c & 0xff) << 8 | uVar10 + 0x10 & 0xff;
      *(uint *)(&stack0x0000004c + in_stack_0000057c * 4) = in_stack_00000554;
      iVar2 = *(int *)(&stack0x0000050c + in_stack_0000057c * 4);
      uVar10 = in_stack_00000554 >> ((char)unaff_EBP - (char)in_stack_0000056c & 0x1fU);
      *(uint *)(iVar2 + uVar10 * 8) = in_stack_00000564;
      *(uint *)(iVar2 + 4 + uVar10 * 8) = uVar6;
      in_stack_00000550 = uVar6;
    }
    if (in_stack_00000568 <= (int)(in_stack_0000056c + unaff_EBP)) {
      while( true ) {
        uVar10 = (uVar7 & 0xff) << 8;
        if (in_stack_00000580 < &stack0x00000090 + in_stack_000005b4 * 4) {
          uVar9 = *in_stack_00000580;
          if (uVar9 < in_stack_000005b8) {
            if (uVar9 < 0x100) {
              uVar9 = 0x10;
            }
            else {
              uVar9 = 0xf;
            }
            uVar3 = *in_stack_00000580;
            in_stack_00000580 = in_stack_00000580 + 1;
            in_stack_00000564 = uVar10 | in_stack_00000564 & 0xffff0000 | uVar9;
            in_stack_00000550 = in_stack_00000550 & 0xffff0000 | (uint)(ushort)uVar3;
          }
          else {
            uVar3 = *in_stack_00000580;
            in_stack_00000580 = in_stack_00000580 + 1;
            in_stack_00000550 =
                 in_stack_00000550 & 0xffff0000 |
                 (uint)*(ushort *)(in_stack_000005bc + uVar3 * 2 + in_stack_000005b8 * -2);
            in_stack_00000564 =
                 uVar10 | in_stack_00000564 & 0xffff0000 |
                 (uint)(byte)*(undefined2 *)(in_stack_000005c0 + uVar9 * 2 + in_stack_000005b8 * -2)
            ;
          }
        }
        else {
          in_stack_00000564 = uVar10 | in_stack_00000564 & 0xffff0000 | 99;
        }
        for (uVar10 = in_stack_00000554 >> ((byte)unaff_EBP & 0x1f); uVar10 < uVar4;
            uVar10 = uVar10 + (1 << ((byte)uVar7 & 0x1f))) {
          *(uint *)(uVar6 + uVar10 * 8) = in_stack_00000564;
          *(uint *)(iVar8 + 0xc + uVar10 * 8) = in_stack_00000550;
        }
        uVar7 = 1 << ((char)in_stack_00000568 - 1U & 0x1f);
        uVar10 = uVar7 & in_stack_00000554;
        while (uVar10 != 0) {
          in_stack_00000554 = in_stack_00000554 ^ uVar7;
          uVar7 = uVar7 >> 1;
          uVar10 = in_stack_00000554 & uVar7;
        }
        in_stack_00000554 = in_stack_00000554 ^ uVar7;
        if (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & in_stack_00000554) !=
            *(uint *)(&stack0x0000004c + in_stack_0000057c * 4)) {
          do {
            unaff_EBP = unaff_EBP - in_stack_0000056c;
            in_stack_0000057c = in_stack_0000057c + -1;
          } while (((1 << ((byte)unaff_EBP & 0x1f)) - 1U & in_stack_00000554) !=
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
        in_stack_00000560 = in_stack_0000056c;
        if ((int)(in_stack_0000056c + unaff_EBP) < in_stack_00000568) break;
        uVar7 = in_stack_00000568 - unaff_EBP;
      }
    }
    unaff_EBP = unaff_EBP + in_stack_0000056c;
    in_stack_0000057c = in_stack_0000057c + 1;
    in_EAX = in_stack_00000558 - unaff_EBP;
    if (in_stack_00000560 < in_EAX) {
      in_EAX = in_stack_00000560;
    }
  } while( true );
}


