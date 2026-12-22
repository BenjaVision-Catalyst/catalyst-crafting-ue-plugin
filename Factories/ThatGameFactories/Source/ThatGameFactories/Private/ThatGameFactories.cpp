#include "Modules/ModuleManager.h"
#include "TGFactories.h"
#include "TGFinisher.h"

FCCraftingMachineRegistry& FTGFactories::Machines()
{
    static FCCraftingMachineRegistry Catalog = []
    {
        FCCraftingMachineRegistry Result;
        verify(Result.Register(MakeShared<FTGFinisher>()));
        return Result;
    }();
    return Catalog;
}

IMPLEMENT_MODULE(FDefaultModuleImpl, ThatGameFactories)
