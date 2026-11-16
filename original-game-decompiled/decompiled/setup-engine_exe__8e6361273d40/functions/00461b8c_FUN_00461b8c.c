
/* ==== FUN_00461b8c @ 00461b8c ==== 
 * signature: undefined __register FUN_00461b8c(uint * param_1, byte param_2, undefined4 param_3, int param_4)
 * body: 00461b8c-00461d93
 */

void FUN_00461b8c(uint *param_1,byte param_2,undefined4 param_3,int param_4)

{
  LPSTR pCVar1;
  undefined4 uVar2;
  LPCSTR lpPathName;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  LPCSTR in_stack_ffffffb4;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  uint **ppuVar7;
  LPCVOID dwItem2;
  code *pcStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  uint *local_2c;
  int local_28;
  int local_24;
  LPCSTR local_20;
  LPCSTR local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  byte local_9;
  uint *local_8;
  
  local_10 = (uint *)0x0;
  local_20 = (LPCSTR)0x0;
  local_24 = 0;
  local_28 = 0;
  puStack_3c = (undefined1 *)0x461bb1;
  local_9 = param_2;
  local_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_40 = thunk_FUN_004030e8;
  pcStack_44 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_44;
  puStack_3c = &stack0xfffffffc;
  FUN_0042d584((int)local_8,(int *)&local_10);
  FUN_00403518((int *)&local_8,(int)local_10);
  if (local_8 != (uint *)0x0) {
    pCVar1 = FUN_0042537c((LPCSTR)local_8);
    uVar6 = *pCVar1 == ':';
    if (!(bool)uVar6) {
      FUN_0042545c((LPCSTR)local_8,(int *)&local_10);
      FUN_00403708(local_10,local_8);
      if (!(bool)uVar6) {
        uVar2 = FUN_0042cf00((LPCSTR)local_8);
        if ((char)uVar2 == '\0') {
          iVar5 = param_4;
          FUN_0042545c((LPCSTR)local_8,(int *)&local_10);
          FUN_00461b8c(local_10,local_9 & 0xfd,extraout_ECX,iVar5);
          FUN_00407538((undefined *)local_8,(int *)&local_10);
          FUN_00403518((int *)&local_8,(int)local_10);
          lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
          lpPathName = FUN_004037bc((undefined *)local_8);
          in_stack_ffffffb4 = lpPathName;
          BVar3 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
          if (BVar3 == 0) {
            DVar4 = GetLastError();
            ppuVar7 = &local_10;
            FUN_00454a58(0x2a,local_8,(int *)&local_20);
            local_1c = local_20;
            FUN_004070ec(DVar4,&local_24);
            local_18 = local_24;
            FUN_00408b98(DVar4,&local_28);
            local_14 = local_28;
            in_stack_ffffffb4 = (LPCSTR)0x461cc7;
            FUN_00454a28(0x58,(int)&local_1c,2,(int *)ppuVar7);
            iVar5 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_10);
            FUN_004031a0(iVar5);
          }
          if ((local_9 & 8) != 0) {
            SHChangeNotify(8,1,lpPathName,(LPCVOID)0x0);
            dwItem2 = (LPCVOID)0x0;
            FUN_0042545c((LPCSTR)local_8,(int *)&local_20);
            FUN_0042d5b8(local_20,(int *)&local_10);
            in_stack_ffffffb4 = FUN_004037bc((undefined *)local_10);
            SHChangeNotify(0x1000,0x1001,in_stack_ffffffb4,dwItem2);
          }
        }
        else if ((local_9 & 2) == 0) goto LAB_00461d69;
        if ((local_9 & 4) == 0) {
          if ((local_9 & 1) == 0) {
            in_stack_ffffffb4 =
                 (LPCSTR)(*(uint *)(&DAT_0047d010 + (uint)((local_9 & 8) != 0) * 4) | 2);
            local_2c = local_8;
            FUN_00457b44(*(int *)(param_4 + -4),0x81,(int *)&local_2c,(int)in_stack_ffffffb4,0);
          }
        }
        else {
          (**(code **)(*DAT_0047f164 + 0x2c))(DAT_0047f164,local_8);
        }
      }
    }
  }
LAB_00461d69:
  *in_FS_OFFSET = in_stack_ffffffb4;
  pcStack_44 = FUN_00461d9b;
  FUN_004034a4(&local_28,3);
  FUN_00403484((int *)&local_10);
  FUN_00403484((int *)&local_8);
  return;
}


