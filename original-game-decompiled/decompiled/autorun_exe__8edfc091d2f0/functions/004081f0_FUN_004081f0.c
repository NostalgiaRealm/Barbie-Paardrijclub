
/* ==== FUN_004081f0 @ 004081f0 ==== 
 * signature: uint __cdecl FUN_004081f0(uint param_1)
 * body: 004081f0-0040826a
 */

uint __cdecl FUN_004081f0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPWSTR pWVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 local_8;
  
  uVar4 = param_1;
  if (param_1 < 0x100) {
    if ((*(byte *)((int)&DAT_0040f880 + param_1 + 1) & 0x10) == 0x10) {
      uVar4 = (uint)(byte)(&DAT_0040f780)[param_1];
    }
  }
  else {
    uVar5 = (undefined1)param_1;
    uVar2 = param_1 >> 8;
    uVar1 = param_1 >> 8;
    param_1 = CONCAT13(uVar5,CONCAT12((char)uVar1,(undefined2)param_1));
    if (((*(byte *)((int)&DAT_0040f880 + (uVar2 & 0xff) + 1) & 4) != 0) &&
       (pWVar3 = FUN_004094dc(DAT_0040f984,0x100,(char *)((int)&param_1 + 2),2,(LPSTR)&local_8,2,
                              DAT_0040f754,1), pWVar3 != (LPWSTR)0x0)) {
      uVar4 = (uint)CONCAT11((CHAR)local_8,local_8._1_1_);
    }
  }
  return uVar4;
}


