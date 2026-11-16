
/* ==== FUN_1020_0502 @ 1020:0502 ==== 
 * signature: undefined __cdecl16far FUN_1020_0502(void)
 * body: 1020:0502-1020:0604;1020:0606-1020:064c
 */

uint __cdecl16far FUN_1020_0502(void)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  undefined2 local_9c;
  undefined2 local_9a;
  long local_98;
  long local_94;
  uint local_90;
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  local_9c = 0x94;
  local_9a = 0;
  plVar6 = &local_98;
  for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar1 = plVar6;
    plVar6 = plVar6 + 1;
    *plVar1 = 0;
  }
  puVar9 = &local_9c;
  Ordinal_149();
  iVar4 = GETVERSION(0x1070,puVar9);
  local_6 = (uint)(iVar4 == 0x5f03);
  if (((local_98 != 4) || (local_94 != 0)) || (local_90 < 0x3b6)) {
    local_6 = 0;
  }
  uVar7 = 1;
  iVar4 = CREATESOLIDBRUSH();
  uVar8 = CONCAT22(uVar7,iVar4);
  DELETEOBJECT();
  uVar7 = 2;
  iVar2 = CREATESOLIDBRUSH(0x1070);
  DELETEOBJECT(0x1070,iVar2,uVar7,uVar8);
  uVar5 = local_6;
  if (iVar4 != iVar2) {
    uVar5 = 0;
  }
  uVar7 = 0x1060;
  iVar4 = GETMODULEHANDLE(0x1070,0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  local_4 = GETDC(0x1070,0,uVar7);
  local_8 = 0x5250;
  iVar4 = ESCAPE(0x1070,0,0,&local_8,unaff_SS,2,8);
  DAT_1060_08d0 = (uint)(iVar4 != 0);
  local_8 = 0xc03;
  local_8 = ESCAPE(0x1070,0,0,&local_8,unaff_SS,2,8);
  if ((local_8 == 0) || (local_8 == 0x5250)) {
    DAT_1060_08ee = 0;
  }
  else {
    if ((char)local_8 == -1) {
      local_8 = local_8 + 1;
    }
    DAT_1060_08ee = 1;
  }
  iVar4 = GETDEVICECAPS(0x1070,0);
  if (iVar4 < 0x400) {
    uVar5 = 0;
  }
  uVar3 = GETDEVICECAPS(0x1070,0x5e);
  if ((uVar3 & 0x10) == 0) {
    uVar5 = 0;
  }
  uVar3 = GETDEVICECAPS(0x1070,0x5e);
  if ((uVar3 & 0x80) == 0) {
    uVar5 = 0;
  }
  RELEASEDC(0x1070,local_4);
  return uVar5;
}


