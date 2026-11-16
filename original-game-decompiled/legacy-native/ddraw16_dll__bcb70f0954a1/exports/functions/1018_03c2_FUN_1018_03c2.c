
/* ==== FUN_1018_03c2 @ 1018:03c2 ==== 
 * signature: undefined __stdcall16far FUN_1018_03c2(void)
 * body: 1018:03c2-1018:03fa;1018:03fc-1018:0417
 */

bool __stdcall16far FUN_1018_03c2(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar2;
  undefined1 local_6 [4];
  
  iVar1 = FUN_1018_00ba(local_6,unaff_SS,param_1);
  if (iVar1 == 0) {
    iVar1 = ISBADREADPTR(unaff_CS,0x48);
    if (iVar1 == 0) {
      bVar2 = (*(byte *)(local_6._0_2_ + 4) & 0x40) != 0;
      FUN_1018_0142(local_6._0_2_,local_6._2_2_);
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
  return false;
}


