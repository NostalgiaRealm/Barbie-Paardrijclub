
/* ==== FUN_0043f8cc @ 0043f8cc ==== 
 * signature: undefined __register FUN_0043f8cc(VARIANTARG * param_1, ULONG param_2, VARIANT * param_3)
 * body: 0043f8cc-0043f92a;0043f987-0043fad3
 */

void FUN_0043f8cc(VARIANTARG *param_1,ULONG param_2,VARIANT *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte local_10;
  undefined1 local_f;
  undefined4 *local_c;
  VARIANT *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_3;
  if (param_2 == 0) {
    pcStack_20 = (code *)&stack0xfffffffc;
    thunk_FUN_00403e28(param_3,(VARIANTARG *)&DAT_0047e3ec);
  }
  else {
    if (*(char *)(param_2 + 0xc) == '\r') {
      param_2 = (param_1->n1).decVal.Hi32;
      param_1 = *(VARIANTARG **)&param_1->n1;
    }
    bVar3 = *(char *)(param_2 + 0xc) == '\x16';
    switch(*(char *)(param_2 + 0xc)) {
    default:
      break;
    case '\x01':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004041e0(param_3,(uint)*(byte *)&param_1->n1);
      break;
    case '\x02':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004041e0(param_3,(int)*(char *)&param_1->n1);
      break;
    case '\x03':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004041e0(param_3,(uint)(param_1->n1).n2.vt);
      break;
    case '\x04':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004041e0(param_3,(int)(short)(param_1->n1).n2.vt);
      break;
    case '\x05':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004041e0(param_3,*(undefined4 *)&param_1->n1);
      break;
    case '\x06':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004041e0(param_3,*(undefined4 *)&param_1->n1);
      break;
    case '\a':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00404218(param_3);
      break;
    case '\b':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00403708(*(uint **)(param_2 + 8),(uint *)(DelphiKnownData_0043fae4 + 8));
      if (bVar3) {
        FUN_00404230(local_8);
      }
      else {
        FUN_00404218(local_8);
      }
      break;
    case '\t':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00404218(param_3);
      break;
    case '\n':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_004042b4(param_3,*(undefined4 **)&param_1->n1);
      break;
    case '\f':
      iVar2 = *(int *)&param_1->n1;
      pcStack_20 = (code *)&stack0xfffffffc;
      iVar1 = FUN_004358b0(iVar2,param_2);
      FUN_0043f810(iVar2,*(int *)(param_2 + 0x18),iVar1,(int)puVar4);
      break;
    case '\x0e':
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_0043f7f4(*(char **)&param_1->n1,(int *)&local_c);
      FUN_004042b4(local_8,local_c);
      break;
    case '\x10':
      pcStack_20 = (code *)&stack0xfffffffc;
      thunk_FUN_00403e28(param_3,param_1);
      break;
    case '\x12':
      local_f = *(undefined1 *)&param_1->n1;
      local_10 = 1;
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00404260(param_3,&local_10);
      break;
    case '\x16':
      iVar2 = FUN_004358b0(*(int *)&param_1->n1,param_2);
      FUN_0043f810((int)param_1,*(int *)(param_2 + 0x18),iVar2,(int)puVar5);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0043fadb;
  pcStack_24 = (code *)0x43fad3;
  FUN_00403484((int *)&local_c);
  return;
}


