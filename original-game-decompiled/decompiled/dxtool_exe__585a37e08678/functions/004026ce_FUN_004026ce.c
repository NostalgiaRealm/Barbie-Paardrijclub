
/* ==== FUN_004026ce @ 004026ce ==== 
 * signature: undefined __thiscall FUN_004026ce(void * this)
 * body: 004026ce-00402813
 */

void __thiscall FUN_004026ce(void *this)

{
  byte bVar1;
  undefined4 in_EAX;
  LRESULT LVar2;
  UINT uID;
  LRESULT LVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  bool bVar8;
  LRESULT LStack00000004;
  LRESULT LStack00000008;
  undefined4 uStack0000000c;
  undefined1 *puStack0000001c;
  HWND in_stack_00000138;
  int in_stack_0000013c;
  LRESULT in_stack_00000140;
  
  puVar7 = (undefined4 *)register0x00000010;
  for (; puVar7 = puVar7 + 1, this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar7 = in_EAX;
  }
  LStack00000004 = in_stack_00000140;
  LStack00000008 = in_stack_00000140;
  puStack0000001c = (undefined1 *)(in_stack_0000013c + 0x18);
  uStack0000000c = 1;
  pbVar6 = &DAT_004072d0;
  LVar2 = SendDlgItemMessageA(in_stack_00000138,1000,0x1100,0,(LPARAM)&stack0x00000004);
  uID = 5;
  pbVar5 = (byte *)(in_stack_0000013c + 0x117);
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00402754:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00402759;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00402754;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00402759:
  if (iVar4 == 0) {
    uID = 0xf;
  }
  iVar4 = LoadStringA(DAT_00407370,uID,&stack0x00000034,0xff);
  LVar3 = LVar2;
  if (iVar4 != 0) {
    LStack00000004 = LVar2;
    LStack00000008 = LVar2;
    wsprintfA(&stack0x00000034,s__s__s_00407208,&stack0x00000034,(byte *)(in_stack_0000013c + 0x117)
             );
    puStack0000001c = &stack0x00000034;
    LVar3 = SendDlgItemMessageA(in_stack_00000138,1000,0x1100,0,(LPARAM)&stack0x00000004);
  }
  iVar4 = LoadStringA(DAT_00407370,9,&stack0x00000034,0xff);
  if (iVar4 != 0) {
    puStack0000001c = &stack0x00000034;
    LStack00000004 = LVar2;
    LStack00000008 = LVar3;
    SendDlgItemMessageA(in_stack_00000138,1000,0x1100,0,(LPARAM)&stack0x00000004);
  }
  return;
}


