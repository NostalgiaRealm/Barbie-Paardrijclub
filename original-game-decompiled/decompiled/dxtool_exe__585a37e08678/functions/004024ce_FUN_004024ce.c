
/* ==== FUN_004024ce @ 004024ce ==== 
 * signature: undefined __thiscall FUN_004024ce(void * this)
 * body: 004024ce-004026bb
 */

void __thiscall FUN_004024ce(void *this)

{
  byte bVar1;
  undefined4 in_EAX;
  LRESULT LVar2;
  int iVar3;
  UINT uID;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  LRESULT LStack00000004;
  undefined4 uStack00000008;
  undefined1 *puStack00000018;
  HWND in_stack_00000134;
  int in_stack_00000138;
  LRESULT in_stack_0000013c;
  
  puVar6 = (undefined4 *)register0x00000010;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar6 = in_EAX;
    puVar6 = puVar6 + 1;
  }
  LStack00000004 = in_stack_0000013c;
  puStack00000018 = (undefined1 *)(in_stack_00000138 + 0x18);
  uStack00000008 = 1;
  LVar2 = SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  pbVar4 = (byte *)(in_stack_00000138 + 0x117);
  pbVar5 = &DAT_004072d0;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_0040254d:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00402552;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_0040254d;
    pbVar4 = pbVar4 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00402552:
  if ((iVar3 != 0) && (iVar3 = LoadStringA(DAT_00407370,5,&stack0x00000030,0xff), iVar3 != 0)) {
    LStack00000004 = LVar2;
    wsprintfA(&stack0x00000030,s__s__s_00407208,&stack0x00000030,in_stack_00000138 + 0x117);
    puStack00000018 = &stack0x00000030;
    LVar2 = SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  }
  iVar3 = LoadStringA(DAT_00407370,6,&stack0x00000030,0xff);
  if (iVar3 != 0) {
    LStack00000004 = LVar2;
    wsprintfA(&stack0x00000030,s__s__d__02d__02d__04d_004072b8,&stack0x00000030,
              *(uint *)(in_stack_00000138 + 0x1b3) >> 0x10,
              *(uint *)(in_stack_00000138 + 0x1b3) & 0xffff,
              *(uint *)(in_stack_00000138 + 0x1af) >> 0x10,
              *(uint *)(in_stack_00000138 + 0x1af) & 0xffff);
    puStack00000018 = &stack0x00000030;
    LVar2 = SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  }
  if ((*(uint *)(in_stack_00000138 + 0x15b) & 0x20) == 0) {
    uID = ((*(uint *)(in_stack_00000138 + 0x15b) & 0x40) == 0) + 7;
  }
  else {
    uID = 9;
  }
  iVar3 = LoadStringA(DAT_00407370,uID,&stack0x00000030,0xff);
  if (iVar3 != 0) {
    puStack00000018 = &stack0x00000030;
    LStack00000004 = LVar2;
    SendDlgItemMessageA(in_stack_00000134,1000,0x1100,0,(LPARAM)&stack0x00000000);
  }
  return;
}


