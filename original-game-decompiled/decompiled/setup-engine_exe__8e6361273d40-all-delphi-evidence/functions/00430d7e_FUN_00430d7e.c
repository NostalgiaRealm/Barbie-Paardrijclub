
/* ==== FUN_00430d7e @ 00430d7e ==== 
 * signature: undefined __register FUN_00430d7e(HWND param_1, int param_2, undefined4 param_3, char * param_4, undefined4 param_5, int param_6, char * param_7, char param_8, char * param_9, undefined4 param_10, undefined4 param_11)
 * body: 00430d7e-00430d7f
 */

/* WARNING: Instruction at (ram,0x00430def) overlaps instruction at (ram,0x00430ded)
    */
/* WARNING: Removing unreachable block (ram,0x00430d8e) */
/* WARNING: Removing unreachable block (ram,0x00430e06) */
/* WARNING: Removing unreachable block (ram,0x00430e07) */
/* WARNING: Removing unreachable block (ram,0x00430d94) */
/* WARNING: Removing unreachable block (ram,0x00430d96) */
/* WARNING: Removing unreachable block (ram,0x00430daf) */
/* WARNING: Removing unreachable block (ram,0x00430dbf) */
/* WARNING: Removing unreachable block (ram,0x00430dcf) */

void FUN_00430d7e(HWND param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                 int param_6,char *param_7,char param_8,char *param_9,undefined4 param_10,
                 undefined4 param_11)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  char *wParam;
  int unaff_EBX;
  char *unaff_EBP;
  char **ppcVar7;
  byte in_CF;
  undefined1 *in_stack_00000000;
  
  piVar1 = (int *)(unaff_EBX + 0x65 + param_2 * 2);
  iVar3 = param_2 + *piVar1;
  wParam = (char *)(iVar3 + (uint)in_CF);
  ppcVar7 = (char **)unaff_EBP;
  if (wParam == (char *)0x0) goto code_r0x00430dfc;
  if (SCARRY4(param_2,*piVar1) == SCARRY4(iVar3,(uint)in_CF)) {
    out(*in_stack_00000000,(short)param_7);
    wParam = param_7;
    unaff_EBP = param_4;
code_r0x00430def:
    unaff_EBP[-0x75] = unaff_EBP[-0x75] + (char)wParam;
    uVar5 = in((short)wParam);
    param_9 = (char *)CONCAT31((int3)((uint)param_9 >> 8),uVar5);
    unaff_EBX = param_6;
  }
  else if ((int)wParam < 0) {
    param_9 = (char *)((int)&param_1->unused + 1);
    cVar4 = (char)param_9;
    *param_9 = *param_9 + cVar4;
    pcVar2 = (undefined1 *)((int)&param_1[0x10].unused + 1) + (int)wParam;
    *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8);
    *(char *)((int)param_9 * 2) = *(char *)((int)param_9 * 2) + (char)unaff_EBX;
    cVar6 = *param_9;
    *param_9 = *param_9 + cVar4;
    param_6 = unaff_EBX;
    if (SCARRY1(cVar6,cVar4) != *param_9 < '\0') goto code_r0x00430def;
  }
  else {
    param_9 = (char *)((int)&param_1->unused + 1);
  }
  param_1 = (HWND)(param_9 + 1);
  cVar6 = (char)((uint)param_1 >> 8);
  *(char *)&param_1->unused = (char)param_1->unused + cVar6;
  *(char *)&param_1->unused = (char)param_1->unused + (char)param_1;
  (param_9 + 0x41)[(int)wParam] = (param_9 + 0x41)[(int)wParam] + (char)((uint)unaff_EBX >> 8);
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + cVar6;
  *(char *)&param_1->unused = (char)param_1->unused + (char)param_1;
  ppcVar7 = &param_9;
  param_3 = param_11;
  param_9 = unaff_EBP;
code_r0x00430dfc:
  *(undefined4 *)((int)ppcVar7 + -8) = param_3;
  *(undefined4 *)((int)ppcVar7 + -4) = *(undefined4 *)((int)ppcVar7 + 0xc);
  SendMessageA(param_1,0x4a,(WPARAM)wParam,(LPARAM)((int)ppcVar7 + -0xc));
  return;
}


