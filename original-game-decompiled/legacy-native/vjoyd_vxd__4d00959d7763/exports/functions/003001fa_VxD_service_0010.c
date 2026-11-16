
/* ==== VxD_service_0010 @ 003001fa ==== 
 * signature: undefined VxD_service_0010(void)
 * body: 003001fa-0030020c;00300211-00300220;00300225-0030022d;00300232-00300240
 */

void __regparm3
VxD_service_0010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_4;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0148; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uStack_c = param_3;
  iVar2 = (*pcVar1)(s_System_CurrentControlSet_control_00400020,auStack_14);
  if (iVar2 == 0) {
    local_4 = local_10;
                    /* VxD CALL device=0001 service=0148; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0149; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    if (param_5 == 0) {
      return;
    }
  }
  return;
}


