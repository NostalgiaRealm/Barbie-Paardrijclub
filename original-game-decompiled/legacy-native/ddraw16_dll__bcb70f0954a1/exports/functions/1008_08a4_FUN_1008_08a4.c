
/* ==== FUN_1008_08a4 @ 1008:08a4 ==== 
 * signature: undefined __cdecl16far FUN_1008_08a4(void)
 * body: 1008:08a4-1008:0900;1008:0902-1008:0908
 */

undefined2 __cdecl16far FUN_1008_08a4(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x1060;
  uVar7 = 0;
  uVar1 = GETDC();
  uVar6 = uVar1;
  uVar5 = GETDEVICECAPS(0x1070,0x5e);
  uVar4 = (undefined2)(uVar5 >> 0x10);
  piVar2 = (int *)FUN_1028_106a(uVar1,uVar6,uVar7,uVar8);
  RELEASEDC(0x1028,uVar1);
  if ((uVar5 & 0x10) != 0) {
    iVar3 = ISBADREADPTR(0x1070,2,piVar2);
    if ((iVar3 == 0) && (*piVar2 == 0x5250)) {
      return 1;
    }
  }
  return 0;
}


