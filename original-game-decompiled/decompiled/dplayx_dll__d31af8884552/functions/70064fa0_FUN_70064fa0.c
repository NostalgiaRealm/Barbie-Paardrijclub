
/* ==== FUN_70064fa0 @ 70064fa0 ==== 
 * signature: int __cdecl FUN_70064fa0(char * param_1, LPCWSTR param_2, DWORD param_3, undefined4 * param_4)
 * body: 70064fa0-700650fb
 */

int __cdecl FUN_70064fa0(char *param_1,LPCWSTR param_2,DWORD param_3,undefined4 *param_4)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD DVar3;
  DWORD DVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  HKEY local_c8;
  HKEY local_c4;
  int local_c0;
  DWORD local_bc [3];
  char local_b0 [16];
  WCHAR local_a0 [80];
  
  local_bc[1] = 0x50;
  local_bc[2] = 1;
  DVar3 = 0;
  local_c0 = 0;
  local_bc[0] = param_3;
  iVar1 = FUN_70044a20((HKEY)0x80000002,u_Software_Microsoft_DirectPlay_Ap_7006796c,0,0x20019,
                       &local_c4);
  if (iVar1 != 0) {
    return 0;
  }
LAB_70065000:
  do {
    do {
      DVar4 = DVar3 + 1;
      local_bc[0] = param_3;
      local_bc[1] = 0x50;
      LVar2 = FUN_70044c50(local_c4,DVar3,param_2,local_bc);
      if (LVar2 != 0) {
LAB_700650cd:
        RegCloseKey(local_c4);
        if (local_c0 != 0) {
          *param_4 = local_c8;
        }
        return local_c0;
      }
      iVar1 = FUN_70044a20(local_c4,param_2,0,0x20019,&local_c8);
      DVar3 = DVar4;
    } while (iVar1 != 0);
    LVar2 = FUN_70044ac0(local_c8,u_Guid_700673f8,(LPDWORD)0x0,local_bc + 2,local_a0,local_bc + 1);
    if (LVar2 == 0) {
      FUN_700447e0(local_a0,(undefined4 *)local_b0);
      bVar7 = &stack0x00000000 == (undefined1 *)0xd8;
      iVar1 = 0x10;
      pcVar5 = local_b0;
      pcVar6 = param_1;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        local_c0 = 1;
        goto LAB_700650cd;
      }
      RegCloseKey(local_c8);
      goto LAB_70065000;
    }
    RegCloseKey(local_c8);
  } while( true );
}


