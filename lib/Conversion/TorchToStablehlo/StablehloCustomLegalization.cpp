class StablehloCustomLegalization
    : public impl::StablehloCustomLegalizationBase<
          StablehloCustomLegalization> {
public:
  using impl::StablehloCustomLegalizationBase<
      StablehloCustomLegalization>::StablehloCustomLegalizationBase;
  
  void getDependentDialects(DialectRegistry &registry) const override {
    registry.insert<stablehlo::StablehloDialect>();
  }
  
  void runOnOperation() override {