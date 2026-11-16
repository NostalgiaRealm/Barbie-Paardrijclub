
/* ==== FUN_004321f4 @ 004321f4 ==== 
 * signature: undefined __register FUN_004321f4(undefined4 * param_1, undefined4 param_2, int * param_3)
 * body: 004321f4-0043225d;004322ca-00432480
 */

void FUN_004321f4(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  VARIANTARG *pVVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte local_10c [256];
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_004030e8;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  pVVar1 = (VARIANTARG *)*param_1;
  local_8 = param_2;
  if (pVVar1 == (VARIANTARG *)0x0) {
    pcStack_11c = (code *)&stack0xfffffffc;
    FUN_00403518(param_3,0x432498);
  }
  else if (*(char *)(param_1[1] + 0xc) == '\x10') {
    pcStack_11c = (code *)&stack0xfffffffc;
    FUN_004041a4(param_3,pVVar1);
  }
  else {
    switch(*(char *)(param_1[1] + 0xc)) {
    default:
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00403518(param_3,0x4324cc);
      break;
    case '\x01':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00402a14((uint)*(byte *)&pVVar1->n1,(char *)local_10c);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\x02':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00402a14((int)*(char *)&pVVar1->n1,(char *)local_10c);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\x03':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00402a14((uint)(pVVar1->n1).n2.vt,(char *)local_10c);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\x04':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00402a14((int)(short)(pVVar1->n1).n2.vt,(char *)local_10c);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\x05':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00402a14(*(uint *)&pVVar1->n1,(char *)local_10c);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\x06':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00402a14(*(uint *)&pVVar1->n1,(char *)local_10c);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\a':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_004054e8(local_10c,param_2,param_3,(float10)*(float *)&pVVar1->n1);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\b':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_004054e8(local_10c,param_2,param_3,(float10)*(double *)&pVVar1->n1);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\t':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_004054e8(local_10c,param_2,param_3,*(float10 *)&pVVar1->n1);
      FUN_004035a4(param_3,local_10c);
      break;
    case '\n':
    case '\x0e':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00431ca4(*(int *)&pVVar1->n1,param_3);
      break;
    case '\v':
    case '\f':
    case '\x16':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00403518(param_3,0x4324b4);
      break;
    case '\r':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00403518(param_3,0x4324c0);
      break;
    case '\x12':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00403594((int *)&local_c,CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)&pVVar1->n1));
      FUN_00431ca4((int)local_c,param_3);
      break;
    case '\x15':
      pcStack_11c = (code *)&stack0xfffffffc;
      FUN_00430fcc(*(uint *)&pVVar1->n1,(int *)&local_c);
      FUN_00403644(param_3,(undefined4 *)(DelphiKnownData_0043248f + 0x15),local_c);
      break;
    case '\x19':
    case '\x1a':
      recovered_verified_entry_00432160(param_1,param_2,param_3);
    }
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00432488;
  pcStack_120 = (code *)0x432480;
  FUN_00403484((int *)&local_c);
  return;
}


