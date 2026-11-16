
/* ==== FUN_61002230 @ 61002230 ==== 
 * signature: undefined4 __stdcall FUN_61002230(undefined4 param_1, uint param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 61002230-6100231e
 */

undefined4
FUN_61002230(undefined4 param_1,uint param_2,undefined4 param_3,undefined *param_4,
            undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  code *unaff_retaddr;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  CHAR local_68 [51];
  undefined1 uStack_35;
  int iStack_c;
  
  local_78 = *(undefined4 *)(param_2 + 4);
  local_74 = *(undefined4 *)(param_2 + 8);
  local_70 = *(undefined4 *)(param_2 + 0xc);
  local_6c = *(undefined4 *)(param_2 + 0x10);
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[4] = '\x10';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  local_7c = 0x7c;
  LoadStringA(DAT_61008444,0x7d6,local_68 + 0x10,0x20);
  (*(code *)param_4)(&local_7c,param_5,0,0);
  uVar2 = *(uint *)(iStack_c + 0xbac);
  if (((uVar2 != 0) && ((param_2 & 4) != 0)) && (uVar4 = 0, uVar2 != 0)) {
    do {
      uVar1 = uVar4 + 1;
      piVar3 = *(int **)(*(int *)(iStack_c + 0xba8) + uVar4 * 4);
      local_78 = uVar1;
      lstrcpynA(local_68,(LPCSTR)((int)piVar3 + *piVar3 + 4),0x34);
      uStack_35 = 0;
      (*unaff_retaddr)(&stack0xffffff74,param_5,0,0);
      uVar4 = uVar1;
    } while (uVar1 < uVar2);
  }
  return 0;
}


