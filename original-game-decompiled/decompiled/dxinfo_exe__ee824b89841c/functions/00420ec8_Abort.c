
/* ==== CArchive::Abort @ 00420ec8 ==== 
 * signature: void __thiscall Abort(CArchive * this)
 * body: 00420ec8-00420f13
 * note: Library Function - Single Match  public: void __thiscall CArchive::Abort(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CArchive::Abort(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CArchive::Abort(CArchive *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  if (*(int *)(this + 0x18) == 0) {
    FUN_0041baa4(*(void **)(this + 0x2c));
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))(1);
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))(1);
  }
  *(undefined4 *)(this + 0x34) = 0;
  return;
}


