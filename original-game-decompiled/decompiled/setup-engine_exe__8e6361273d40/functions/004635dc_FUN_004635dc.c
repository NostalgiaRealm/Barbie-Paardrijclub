
/* ==== FUN_004635dc @ 004635dc ==== 
 * signature: undefined __register FUN_004635dc(undefined4 * param_1, undefined * param_2, undefined * param_3, short param_4, char param_5, char param_6, undefined4 param_7, undefined4 param_8, undefined * param_9, undefined * param_10, undefined * param_11, int param_12)
 * body: 004635dc-0046372e
 */

void FUN_004635dc(undefined4 *param_1,undefined *param_2,undefined *param_3,short param_4,
                 char param_5,char param_6,undefined4 param_7,undefined4 param_8,undefined *param_9,
                 undefined *param_10,undefined *param_11,int param_12)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  undefined4 *in_FS_OFFSET;
  char cVar4;
  LPCVOID pvVar5;
  int iVar6;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  LPCSTR local_2c;
  uint *local_28;
  undefined4 local_24;
  LPCSTR local_20;
  uint *local_1c;
  LPCSTR local_18;
  uint *local_14;
  char local_d;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_1c = (uint *)0x0;
  local_20 = (LPCSTR)0x0;
  local_8 = 0;
  local_14 = (uint *)0x0;
  local_18 = (LPCSTR)0x0;
  puStack_3c = (undefined1 *)0x463605;
  local_c = param_1;
  FUN_004037ac((int)param_1);
  cVar4 = '\x01';
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  FUN_004037fc((int)local_c,1,8,(int *)&local_1c);
  FUN_00403708(local_1c,(uint *)(DelphiKnownData_00463808 + 8));
  local_d = cVar4;
  FUN_00467f7c((int)local_c,(int *)&local_1c);
  FUN_00403518((int *)&local_c,(int)local_1c);
  FUN_00403644((int *)&local_14,local_c,(undefined4 *)(DelphiKnownData_00463808 + 0x1c));
  FUN_00403644((int *)&local_18,local_c,(undefined4 *)(DelphiKnownData_00463808 + 0x2c));
  bVar3 = 8;
  if (param_6 == '\0') {
    if (local_d != '\0') {
      bVar3 = 10;
    }
  }
  else {
    bVar3 = 9;
  }
  FUN_0046098c(local_14,'\x01');
  iVar6 = *(int *)(param_12 + 8);
  FUN_0042545c((LPCSTR)local_14,(int *)&local_1c);
  FUN_00461b8c(local_1c,bVar3,extraout_ECX,iVar6);
  FUN_00407430((undefined *)local_14);
  FUN_00407430(local_18);
  cVar4 = FUN_004572cc((LPCSTR)local_14,param_2,param_3,param_4,param_7,param_8,param_9,param_10,
                       param_11);
  if ((cVar4 != '\0') && (param_5 != '\0')) {
    uVar1 = FUN_0042ceec((LPCSTR)local_14);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_0042ceec(local_18);
      if ((char)uVar1 != '\0') {
        uVar1 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffff98;
        FUN_00455fa8(local_18,param_5 == '\x01');
        *in_FS_OFFSET = uVar1;
        FUN_00463739();
        return;
      }
    }
  }
  pvVar5 = (LPCVOID)0x0;
  puVar2 = FUN_004037bc((undefined *)local_14);
  SHChangeNotify(2,1,puVar2,pvVar5);
  pvVar5 = (LPCVOID)0x0;
  FUN_0042545c((LPCSTR)local_14,(int *)&local_20);
  FUN_0042d5b8(local_20,(int *)&local_1c);
  puVar2 = FUN_004037bc((undefined *)local_1c);
  uVar1 = 0x1000;
  SHChangeNotify(0x1000,0x1001,puVar2,pvVar5);
  if (param_6 == '\0') {
    local_28 = local_14;
    local_24 = 0;
    FUN_00457b44(*(int *)(*(int *)(param_12 + 8) + -4),0x82,(int *)&local_28,0x20,1);
    uVar1 = 0x20;
    local_2c = local_18;
    FUN_00457b44(*(int *)(*(int *)(param_12 + 8) + -4),0x82,(int *)&local_2c,0x20,0);
  }
  FUN_00460b34(1000);
  *in_FS_OFFSET = uVar1;
  FUN_004034a4((int *)&local_20,4);
  FUN_004034a4((int *)&local_c,2);
  return;
}


